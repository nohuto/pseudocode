/*
 * XREFs of _ATL::CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL::CElementTraits_enum__WCM_MEDIA_TYPE__ATL::CElementTraits_WCM_INTERFACE_PROPERTIES___::SetAt_::_1_::catch$0 @ 0x1802356CF
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtPos@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z @ 0x1800A17E8 (-RemoveAtPos@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_ME.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL::CElementTraits_enum__WCM_MEDIA_TYPE__ATL::CElementTraits_WCM_INTERFACE_PROPERTIES___::SetAt_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAtPos(
    *(_QWORD *)(a2 + 80),
    *(_QWORD *)(a2 + 104));
  throw;
}
