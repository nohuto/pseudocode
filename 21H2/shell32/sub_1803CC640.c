/*
 * XREFs of sub_1803CC640 @ 0x1803CC640
 * Callers:
 *     sub_1803CC820 @ 0x1803CC820 (sub_1803CC820.c)
 *     sub_1803CCA90 @ 0x1803CCA90 (sub_1803CCA90.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CD6D4 @ 0x1803CD6D4 (sub_1803CD6D4.c)
 */

__int64 __fastcall sub_1803CC640(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rdi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( !a3 || !a2 )
    return 2147942487LL;
  v8 = 0;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a3 + 8 * v9), &riid, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147991553LL, &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_1803CD6D4(a1 - 8, pv, ppv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}
