/*
 * XREFs of sub_180286A20 @ 0x180286A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180286A20(IUnknown *punk)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_180677360, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
