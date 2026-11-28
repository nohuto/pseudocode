/*
 * XREFs of sub_180285F9C @ 0x180285F9C
 * Callers:
 *     sub_180284720 @ 0x180284720 (sub_180284720.c)
 *     sub_180286DD0 @ 0x180286DD0 (sub_180286DD0.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180285F9C(IUnknown *a1, PWSTR *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
