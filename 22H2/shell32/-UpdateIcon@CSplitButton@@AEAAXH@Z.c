/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800FD490
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800FC1CC (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180034A00 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B5C04 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800D5930 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  HWND v7; // [rsp+38h] [rbp-20h] BYREF
  void *v8; // [rsp+40h] [rbp-18h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v4 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( Descendent )
  {
    if ( a2 == -1 )
    {
      DirectUI::Element::SetWidth(Descendent, 0);
    }
    else
    {
      DUI_GetElementRootHWND(Descendent, &v7);
      SHLogicalToPhysicalDPIMetric(v7, 0x31u, &v6);
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      if ( (int)CreatePerfectIconList(v6, 1, 1, 4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v8) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v8 + 80LL))(v8, a2, 0LL, &v7) >= 0 )
      {
        DUI_SetElementIcon(Descendent, (HICON)v7, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
  }
}
