/*
 * XREFs of ?_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ @ 0x69B6795B
 * Callers:
 *     ??_GCMergedFldrNamespace@@QAEPAXI@Z @ 0x69B62440 (--_GCMergedFldrNamespace@@QAEPAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z @ 0x69B653E9 (-SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z.c)
 */

void __thiscall CMergedFldrNamespace::_ReleaseNamespace(CMergedFldrNamespace *this)
{
  _DWORD **v2; // ecx

  v2 = *(_DWORD ***)this;
  if ( v2 )
    SetWrapper(v2, 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this);
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_DWORD *)this + 5) = 0;
  *(GUID *)((char *)this + 4) = GUID_NULL;
  *((_DWORD *)this + 6) = 0;
}
