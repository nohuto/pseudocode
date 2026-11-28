/*
 * XREFs of ?IUnknown_BeginBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x6990B0DA
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IUnknown_BeginBrowserProgressSession(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &_GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
