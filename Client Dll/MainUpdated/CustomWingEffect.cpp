CCustomWingEffect gCustomWingEffect;

// Construction/Destruction


CCustomWingEffect::CCustomWingEffect() // OK
{
	this->Init();
}

CCustomWingEffect::~CCustomWingEffect() // OK
{

}

void CCustomWingEffect::Run() {
	this->Init();
	this->AddCustomWingEffect();
	this->Load();
}

void CCustomWingEffect::ImportCustomWingEffect(int Index, int ItemIndex, int EffectIndex, int EffectValue, int EffectLevel, float ColorR, float ColorG, float ColorB, float ColorSize, float ColorMain, float ColorSide) {
	this->m_CustomWingEffectInfo[Index].Index = Index;
	this->m_CustomWingEffectInfo[Index].ItemIndex = ItemIndex;
	this->m_CustomWingEffectInfo[Index].EffectIndex = EffectIndex;
	this->m_CustomWingEffectInfo[Index].EffectValue = EffectValue;
	this->m_CustomWingEffectInfo[Index].EffectLevel = EffectLevel;
	this->m_CustomWingEffectInfo[Index].ColorR = ColorR;
	this->m_CustomWingEffectInfo[Index].ColorG = ColorG;
	this->m_CustomWingEffectInfo[Index].ColorB = ColorB;
	this->m_CustomWingEffectInfo[Index].ColorSize = ColorSize;
	this->m_CustomWingEffectInfo[Index].ColorMain = ColorMain;
	this->m_CustomWingEffectInfo[Index].ColorSide = ColorSide;
}

void CCustomWingEffect::AddCustomWingEffect() {
	//wing of hit
	this->ImportCustomWingEffect(0, 6633, 32385, 8, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(1, 6633, 32385, 9, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(2, 6633, 32385, 10, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(3, 6633, 32385, 11, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(4, 6633, 32385, 12, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(5, 6633, 32385, 13, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(6, 6633, 32385, 31, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(7, 6633, 32385, 32, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(8, 6633, 32385, 34, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(9, 6633, 32385, 35, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(10, 6633, 32385, 36, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(11, 6633, 32385, 22, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(12, 6633, 32385, 23, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(13, 6633, 32385, 24, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(14, 6633, 32385, 25, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(15, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(16, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(17, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(18, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(19, 6633, 32385, 37, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(20, 6633, 32385, 38, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(21, 6633, 32385, 39, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(22, 6633, 32385, 40, 0, 0.76, 0.4, 0.25, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(23, 6633, 32385, 41, 0, 0.76, 0.4, 0.25, 0.4, 0.0, 0.0);
	this->ImportCustomWingEffect(24, 6633, 32385, 42, 0, 0.76, 0.4, 0.25, 0.3, 0.0, 0.0);
	this->ImportCustomWingEffect(25, 6633, 32385, 48, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(26, 6633, 32385, 49, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(27, 6633, 32385, 50, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(28, 6633, 32385, 51, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(29, 6633, 32385, 52, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(30, 6633, 32385, 53, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(31, 6633, 32385, 71, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(32, 6633, 32385, 72, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(33, 6633, 32385, 73, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(34, 6633, 32385, 74, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(35, 6633, 32385, 75, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(36, 6633, 32385, 54, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(37, 6633, 32385, 63, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(38, 6633, 32385, 64, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(39, 6633, 32385, 65, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(40, 6633, 32385, 66, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(41, 6633, 32385, 76, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(42, 6633, 32385, 77, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(43, 6633, 32385, 78, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(44, 6633, 32385, 82, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(45, 6633, 32385, 79, 0, 0.76, 0.4, 0.25, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(46, 6633, 32385, 80, 0, 0.76, 0.4, 0.25, 0.4, 0.0, 0.0);
	this->ImportCustomWingEffect(47, 6633, 32385, 81, 0, 0.76, 0.4, 0.25, 0.3, 0.0, 0.0);

	//(Bound) wing of hit
	this->ImportCustomWingEffect(48, 6640, 32385, 8, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(49, 6640, 32385, 9, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(50, 6640, 32385, 10, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(51, 6640, 32385, 11, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(52, 6640, 32385, 12, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(53, 6640, 32385, 13, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(54, 6640, 32385, 31, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(55, 6640, 32385, 32, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(56, 6640, 32385, 34, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(57, 6640, 32385, 35, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(58, 6640, 32385, 36, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(59, 6640, 32385, 22, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(60, 6640, 32385, 23, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(61, 6640, 32385, 24, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(62, 6640, 32385, 25, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(63, 6640, 32385, 26, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(64, 6640, 32385, 26, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(65, 6640, 32385, 33, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(66, 6640, 32385, 33, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(67, 6640, 32385, 37, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(68, 6640, 32385, 38, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(69, 6640, 32385, 39, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(70, 6640, 32385, 40, 0, 0.76, 0.4, 0.25, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(71, 6640, 32385, 41, 0, 0.76, 0.4, 0.25, 0.4, 0.0, 0.0);
	this->ImportCustomWingEffect(72, 6640, 32385, 42, 0, 0.76, 0.4, 0.25, 0.3, 0.0, 0.0);
	this->ImportCustomWingEffect(73, 6640, 32385, 48, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(74, 6640, 32385, 49, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(75, 6640, 32385, 50, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(76, 6640, 32385, 51, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(77, 6640, 32385, 52, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(78, 6640, 32385, 53, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(79, 6640, 32385, 71, 0, 0.2, 0.5, 0.78, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(80, 6640, 32385, 72, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(81, 6640, 32385, 73, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(82, 6640, 32385, 74, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(83, 6640, 32385, 75, 0, 0.2, 0.5, 0.78, 0.75, 0.0, 0.0);
	this->ImportCustomWingEffect(84, 6640, 32385, 54, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(85, 6640, 32385, 63, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(86, 6640, 32385, 64, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(87, 6640, 32385, 65, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(88, 6640, 32385, 66, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(89, 6640, 32385, 76, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(90, 6640, 32385, 77, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(91, 6640, 32385, 78, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(92, 6640, 32385, 82, 0, 0.76, 0.4, 0.25, 0.65, 0.0, 0.0);
	this->ImportCustomWingEffect(93, 6640, 32385, 79, 0, 0.76, 0.4, 0.25, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(94, 6640, 32385, 80, 0, 0.76, 0.4, 0.25, 0.4, 0.0, 0.0);
	this->ImportCustomWingEffect(95, 6640, 32385, 81, 0, 0.76, 0.4, 0.25, 0.3, 0.0, 0.0);

	//Bloody Wing - Gun 4th Wing
	this->ImportCustomWingEffect(96, 6634, 32385, 8, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(97, 6634, 32385, 9, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(98, 6634, 32385, 10, 0, 0.3, 0.0, 0.0, 1.4, 0.0, 0.0);
	this->ImportCustomWingEffect(99, 6634, 32385, 11, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(100, 6634, 32385, 12, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(101, 6634, 32385, 21, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(102, 6634, 32385, 22, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(103, 6634, 32385, 23, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(104, 6634, 32385, 24, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(105, 6634, 32385, 55, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(106, 6634, 32385, 56, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(107, 6634, 32385, 57, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(108, 6634, 32385, 84, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(109, 6634, 32385, 85, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(110, 6634, 32385, 86, 0, 0.3, 0.0, 0.0, 1.4, 0.0, 0.0);
	this->ImportCustomWingEffect(111, 6634, 32385, 87, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(112, 6634, 32385, 88, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(113, 6634, 32385, 95, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(114, 6634, 32385, 96, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(115, 6634, 32385, 97, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(116, 6634, 32385, 98, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(117, 6634, 32385, 106, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(118, 6634, 32385, 107, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(119, 6634, 32385, 109, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(120, 6634, 32529, 7, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(121, 6634, 32002, 7, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(122, 6634, 32529, 15, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(123, 6634, 32002, 15, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(124, 6634, 32529, 20, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(125, 6634, 32002, 20, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(126, 6634, 32529, 30, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(127, 6634, 32002, 30, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(128, 6634, 32529, 36, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(129, 6634, 32002, 36, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(130, 6634, 32529, 42, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(131, 6634, 32002, 42, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(133, 6634, 32529, 54, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(134, 6634, 32002, 54, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(135, 6634, 32529, 29, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(136, 6634, 32002, 29, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(137, 6634, 32529, 37, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(138, 6634, 32002, 37, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(139, 6634, 32529, 43, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(140, 6634, 32002, 43, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(141, 6634, 32529, 14, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(142, 6634, 32002, 14, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(143, 6634, 32529, 25, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(144, 6634, 32002, 25, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(145, 6634, 32529, 59, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(146, 6634, 32002, 59, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(147, 6634, 32529, 83, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(148, 6634, 32002, 83, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(149, 6634, 32529, 94, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(150, 6634, 32002, 94, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(151, 6634, 32529, 105, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(152, 6634, 32002, 105, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(153, 6634, 32529, 128, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(154, 6634, 32002, 128, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(155, 6634, 32529, 135, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(156, 6634, 32002, 135, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(157, 6634, 32529, 141, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(158, 6634, 32002, 141, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(159, 6634, 32529, 89, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(160, 6634, 32002, 89, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(161, 6634, 32529, 99, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(162, 6634, 32002, 99, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(163, 6634, 32529, 110, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(164, 6634, 32002, 110, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(165, 6634, 32529, 136, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(166, 6634, 32002, 136, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(167, 6634, 32529, 142, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(168, 6634, 32002, 142, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(169, 6634, 32529, 126, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(170, 6634, 32002, 126, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);

	//(Bound)Bloody Wing - Gun 4th Wing
	this->ImportCustomWingEffect(171, 6641, 32385, 8, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(172, 6641, 32385, 9, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(173, 6641, 32385, 10, 0, 0.3, 0.0, 0.0, 1.4, 0.0, 0.0);
	this->ImportCustomWingEffect(174, 6641, 32385, 11, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(175, 6641, 32385, 12, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(176, 6641, 32385, 21, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(177, 6641, 32385, 22, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(178, 6641, 32385, 23, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(179, 6641, 32385, 24, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(180, 6641, 32385, 55, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(181, 6641, 32385, 56, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(182, 6641, 32385, 57, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(183, 6641, 32385, 84, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(184, 6641, 32385, 85, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(185, 6641, 32385, 86, 0, 0.3, 0.0, 0.0, 1.4, 0.0, 0.0);
	this->ImportCustomWingEffect(186, 6641, 32385, 87, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(187, 6641, 32385, 88, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(188, 6641, 32385, 95, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(189, 6641, 32385, 96, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(190, 6641, 32385, 97, 0, 0.3, 0.0, 0.0, 1.5, 0.0, 0.0);
	this->ImportCustomWingEffect(191, 6641, 32385, 98, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(192, 6641, 32385, 106, 0, 0.3, 0.0, 0.0, 1.1, 0.0, 0.0);
	this->ImportCustomWingEffect(193, 6641, 32385, 107, 0, 0.3, 0.0, 0.0, 1.3, 0.0, 0.0);
	this->ImportCustomWingEffect(194, 6641, 32385, 109, 0, 0.3, 0.0, 0.0, 1.6, 0.0, 0.0);
	this->ImportCustomWingEffect(195, 6641, 32529, 7, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(196, 6641, 32002, 7, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(197, 6641, 32529, 15, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(198, 6641, 32002, 15, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(199, 6641, 32529, 20, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(200, 6641, 32002, 20, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(201, 6641, 32529, 30, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(202, 6641, 32002, 30, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(203, 6641, 32529, 36, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(204, 6641, 32002, 36, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(205, 6641, 32529, 42, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(206, 6641, 32002, 42, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(207, 6641, 32529, 54, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(208, 6641, 32002, 54, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(209, 6641, 32529, 29, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(210, 6641, 32002, 29, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(211, 6641, 32529, 37, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(212, 6641, 32002, 37, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(213, 6641, 32529, 43, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(214, 6641, 32002, 43, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(215, 6641, 32529, 14, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(216, 6641, 32002, 14, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(217, 6641, 32529, 25, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(218, 6641, 32002, 25, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(219, 6641, 32529, 59, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(220, 6641, 32002, 59, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(221, 6641, 32529, 83, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(222, 6641, 32002, 83, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(223, 6641, 32529, 94, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(224, 6641, 32002, 94, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(225, 6641, 32529, 105, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(226, 6641, 32002, 105, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(227, 6641, 32529, 128, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(228, 6641, 32002, 128, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(229, 6641, 32529, 135, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(230, 6641, 32002, 135, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(231, 6641, 32529, 141, 0, 0.52, 0.35, 0.09, 0.166, 0.0, 0.0);
	this->ImportCustomWingEffect(232, 6641, 32002, 141, 0, 0.86, 0.6, 0.21, 0.5, 0.0, 0.0);
	this->ImportCustomWingEffect(233, 6641, 32529, 89, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(234, 6641, 32002, 89, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(235, 6641, 32529, 99, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(236, 6641, 32002, 99, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(237, 6641, 32529, 110, 0, 0.52, 0.35, 0.09, 0.33, 0.0, 0.0);
	this->ImportCustomWingEffect(238, 6641, 32002, 110, 0, 0.86, 0.6, 0.21, 1.0, 0.0, 0.0);
	this->ImportCustomWingEffect(239, 6641, 32529, 136, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(240, 6641, 32002, 136, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(241, 6641, 32529, 142, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(242, 6641, 32002, 142, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
	this->ImportCustomWingEffect(243, 6641, 32529, 126, 0, 0.52, 0.35, 0.09, 0.08, 0.0, 0.0);
	this->ImportCustomWingEffect(244, 6641, 32002, 126, 0, 0.86, 0.6, 0.21, 0.25, 0.0, 0.0);
}

void CCustomWingEffect::Init() // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING_EFFECT; n++)
	{
		this->m_CustomWingEffectInfo[n].Index = -1;
	}
}

void CCustomWingEffect::Load() // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING_EFFECT; n++)
	{
		this->SetInfo(this->m_CustomWingEffectInfo[n]);
	}
}

void CCustomWingEffect::SetInfo(CUSTOM_WING_EFFECT_INFO info) // OK
{
	if (info.Index < 0 || info.Index >= MAX_CUSTOM_WING_EFFECT)
	{
		return;
	}

	this->m_CustomWingEffectInfo[info.Index] = info;
}

BOOL CCustomWingEffect::SetWingEffect(int ItemIndex, DWORD a, DWORD b, DWORD c, DWORD d) // OK
{
	//if(gCustomWing.CheckCustomWingByItem(ItemIndex) == 0)
	//{
	//	return 0;
	//}

	for (int n = 0; n < MAX_CUSTOM_WING_EFFECT; n++)
	{
		if (this->m_CustomWingEffectInfo[n].ItemIndex == ItemIndex)
		{
			float ItemColor[3];

			ItemColor[0] = this->m_CustomWingEffectInfo[n].ColorR;

			ItemColor[1] = this->m_CustomWingEffectInfo[n].ColorG;

			ItemColor[2] = this->m_CustomWingEffectInfo[n].ColorB;

			((void(__thiscall*)(void*, DWORD, DWORD, DWORD, DWORD))0x005BDD13)((void*)a, b, c, this->m_CustomWingEffectInfo[n].EffectValue, this->m_CustomWingEffectInfo[n].EffectLevel);

			//((void(__thiscall*)(void*, DWORD, DWORD, float, float*, DWORD, float, DWORD))0x0081019F)((void*)0x6,this->m_CustomWingEffectInfo[n].EffectIndex, b, this->m_CustomWingEffectInfo[n].ColorSize, ItemColor, d, this->m_CustomWingEffectInfo[n].ColorMain, (DWORD)this->m_CustomWingEffectInfo[n].ColorSide);
			((void(*)(DWORD, DWORD, float, float*, DWORD, float, DWORD))0x008107E6)(this->m_CustomWingEffectInfo[n].EffectIndex, b, this->m_CustomWingEffectInfo[n].ColorSize, ItemColor, d, this->m_CustomWingEffectInfo[n].ColorMain, (DWORD)this->m_CustomWingEffectInfo[n].ColorSide);
		}
	}

	return 1;
}
