/*
 * XREFs of ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z @ 0x69CA696A
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ExpandLibraryInNavigationPane@@YGXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA4162 (-ExpandLibraryInNavigationPane@@YGXPAUIUnknown@@PAUIShellItem@@@Z.c)
 */

void __thiscall CLibraryAddLocationTask::_ExpandInNavigationPane(CLibraryAddLocationTask *this, IUnknown *punk)
{
  CMarshaledInterface *v2; // ecx
  size_t v3; // [esp-4h] [ebp-50h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-48h] BYREF
  LPITEMIDLIST ppidl; // [esp+40h] [ebp-Ch] BYREF
  void *v6; // [esp+44h] [ebp-8h] BYREF

  v6 = 0;
  v2 = (CLibraryAddLocationTask *)((char *)this + 16);
  if ( *(_DWORD *)v2 && (CMarshaledInterface::_Unmarshal(v2, &_GUID_00000000_0000_0000_c000_000000000046, &v6, 1), v6) )
  {
    ExpandLibraryInNavigationPane((int)punk, (IUnknown *)v6, (int)punk);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  else if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    LODWORD(v3) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v3);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    pExecInfo.lpVerb = L"explore";
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
}
