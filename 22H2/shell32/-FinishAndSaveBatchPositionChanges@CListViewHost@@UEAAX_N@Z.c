/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005C030 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18044E684 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037448 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005CADC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800C3454 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  const struct DiagnosticsInfo *v7; // [rsp+20h] [rbp-48h]
  int v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v10[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v11; // [rsp+48h] [rbp-20h]
  const char *v12; // [rsp+50h] [rbp-18h]
  __int16 v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 658) )
  {
    IconLayoutEngine::CheckIconPositionsAndUpdateSpotlightPositions((CListViewHost *)((char *)this + 80));
  }
  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v4 + 1032) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v4 + 912) + 648LL))(
      *(_QWORD *)(v4 + 912),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( (*((_BYTE *)this + 896) & 0x20) != 0 && *((_BYTE *)this + 664) )
  {
    *(_QWORD *)v10 = retaddr;
    v11 = "shell\\shell32\\listviewhost.cpp";
    v12 = "FinishAndSaveBatchPositionChanges";
    v13 = 1002;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
    *((_BYTE *)this + 656) = 1;
    if ( *((_BYTE *)this + 658) )
    {
      *((_BYTE *)this + 658) = 0;
      v5 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 80));
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F7,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v5,
          (int)v7);
LABEL_16:
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (int)v8,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v10,
            v7);
        if ( *(_QWORD *)v8 )
          *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
        return;
      }
    }
    else if ( **((_DWORD **)this + 48) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)this + 336);
      *((_BYTE *)this + 648) = 0;
    }
    v6 = 0;
    goto LABEL_16;
  }
}
