/*
 * XREFs of ?InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A0DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AAEJPAUHWND__@@ABU_GUID@@@Z @ 0x69B9DFE6 (-_LaunchDSQuery@CShellSearchExt@@AAEJPAUHWND__@@ABU_GUID@@@Z.c)
 */

int __stdcall CShellSearchExt::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  bool v2; // zf
  int v3; // edi
  CShellSearchExt *v4; // ecx
  CShellSearchExt *v6; // ecx
  size_t v7; // [esp-4h] [ebp-34h]
  size_t v8; // [esp-4h] [ebp-34h]
  size_t v9; // [esp-4h] [ebp-34h]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+1Ch] [ebp-14h] BYREF

  v2 = a2->lpParameters == 0;
  memset(Buf1, 0, sizeof(Buf1));
  if ( !v2 )
    GUIDFromStringA(a2->lpParameters, Buf1);
  LODWORD(v7) = 16;
  if ( !memcmp(Buf1, &_GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13, v7) )
  {
    v3 = -2147023673;
    if ( !SHRestrictionLookup(128, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
    {
      ppidl = 0;
      if ( IUnknown_QueryService(this[3], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
        SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
      v3 = SHFindFiles(ppidl, 0) ? 0 : -2147467259;
      CoTaskMemFree(ppidl);
    }
    return v3;
  }
  LODWORD(v8) = 16;
  if ( memcmp(Buf1, SRCID_SFindComputer, v8) )
  {
    LODWORD(v9) = 16;
    if ( !memcmp(Buf1, SRCID_SFindPrinter, v9) )
      return CShellSearchExt::_LaunchDSQuery(v6, a2->hwnd, &CLSID_DsFindPrinter);
    v3 = IUnknown_QueryServiceForWebBrowserApp(this[3], &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 40))(
             *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 40),
             ppidl);
      (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
        ppidl);
    }
    return v3;
  }
  return CShellSearchExt::_LaunchDSQuery(v4, a2->hwnd, &CLSID_DsFindComputer);
}
