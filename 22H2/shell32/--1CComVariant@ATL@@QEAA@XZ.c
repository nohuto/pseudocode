/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180230110
 * Callers:
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0 @ 0x1801611D3 (_CControlPanelEnum--_NextCachedWowCpl_--_1_--dtor$0.c)
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0 @ 0x1801611F7 (_CControlPanelFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0 @ 0x1803D98BC (_CControlPanelEnum--_CanEnumerateApplet_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x180419B3F (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x180470608 (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x180470614 (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CSharePointView::_Navigate_::_1_::dtor$1 @ 0x180471572 (_CSharePointView--_Navigate_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1804EE52E (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1 @ 0x1804EE963 (_ATL--AtlIPersistStreamInit_Load2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x1804EEC50 (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0 @ 0x1804EFCC2 (_ATL--IOleObjectImpl_CShellFolderViewOC_--DoVerbPrimary_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0 @ 0x1804F0652 (_ATL--CComControlBase--GetAmbientLocaleID_--_1_--dtor$0.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1804F3EC8 (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0 @ 0x1804F3F8E (_ATL--CComVariant--WriteToStream_--_1_--dtor$0_0.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x180566560 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComVariant::~CComVariant(VARIANTARG *this)
{
  if ( this->vt == 4095 )
    this->vt = 8;
  VariantClear(this);
}
