/*
 * XREFs of sub_1804AEF00 @ 0x1804AEF00
 * Callers:
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 */

__int64 __fastcall sub_1804AEF00(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPCITEMIDLIST pidlFolder; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 152LL))(a2, a1, 0LL);
  if ( !v3 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)a2 + 32LL))(a2, &pidlFolder);
    if ( pidlFolder )
    {
      v3 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
      CoTaskMemFree((LPVOID)pidlFolder);
    }
    if ( v3 >= 0 )
      return 0;
  }
  return (unsigned int)v3;
}
