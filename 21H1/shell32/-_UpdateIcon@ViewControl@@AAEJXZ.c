/*
 * XREFs of ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0
 * Callers:
 *     ?SetSite@ViewControl@@UAGJPAUIUnknown@@@Z @ 0x698E12F0 (-SetSite@ViewControl@@UAGJPAUIUnknown@@@Z.c)
 *     ?Invoke@ViewControl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69BAD4D0 (-Invoke@ViewControl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?OnEvent@ViewControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BAD620 (-OnEvent@ViewControl@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_SetDescendentElementIcon@@YGJPAVElement@DirectUI@@PBGPAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52F1 (-DUI_SetDescendentElementIcon@@YGJPAVElement@DirectUI@@PBGPAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     ?_IconFromViewMode@ViewControl@@AAEHIH@Z @ 0x698E16D4 (-_IconFromViewMode@ViewControl@@AAEHIH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall ViewControl::_UpdateIcon@<eax>(IUnknown **this@<ecx>, int a2@<esi>)
{
  HRESULT v3; // edi
  ViewControl *v4; // ecx
  int v5; // esi
  int v6; // ecx
  int v8; // [esp+0h] [ebp-24h]
  int *v9; // [esp+4h] [ebp-20h]
  struct HWND__ *v10; // [esp+8h] [ebp-1Ch] BYREF
  int cy; // [esp+Ch] [ebp-18h] BYREF
  HICON phico; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut; // [esp+14h] [ebp-10h] BYREF
  unsigned int v14; // [esp+18h] [ebp-Ch] BYREF
  int v15; // [esp+1Ch] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *, int))(*(_DWORD *)ppvOut + 144))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 144),
           ppvOut,
           &v14,
           &v15,
           a2);
    if ( v3 >= 0 )
    {
      v5 = ViewControl::_IconFromViewMode(v4, v14, v15);
      this[43] = (IUnknown *)v5;
      DUI_GetElementRootHWND((int)this, (int *)&v10);
      SHLogicalToPhysicalDPIMetric(49, v10, (HWND)&cy, v8, v9);
      v3 = LoadIconWithScaleDown(g_hinst, (PCWSTR)(unsigned __int16)v5, cy, cy, &phico);
      if ( v3 >= 0 )
        DUI_SetDescendentElementIcon((DirectUI::Element *)this, phico, v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
