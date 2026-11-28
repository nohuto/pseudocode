/*
 * XREFs of sub_1803D5688 @ 0x1803D5688
 * Callers:
 *     sub_1803D4440 @ 0x1803D4440 (sub_1803D4440.c)
 *     sub_1803D4730 @ 0x1803D4730 (sub_1803D4730.c)
 *     sub_1803D4860 @ 0x1803D4860 (sub_1803D4860.c)
 *     sub_1803D49B0 @ 0x1803D49B0 (sub_1803D49B0.c)
 *     sub_1803D4DC0 @ 0x1803D4DC0 (sub_1803D4DC0.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D574C @ 0x1803D574C (sub_1803D574C.c)
 */

__int64 __fastcall sub_1803D5688(__int64 a1, __int64 a2, const IID *a3, void **a4, __int64 *a5)
{
  int v7; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  v7 = sub_1803D574C(a1, a2, &pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, a3, a4, &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = sub_18004BD04(&ppidlLast->mkid.cb, a5);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)*a4 + 16LL))(*a4);
        *a4 = 0LL;
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
