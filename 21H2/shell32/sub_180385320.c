/*
 * XREFs of sub_180385320 @ 0x180385320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_180385320(int a1, int a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp-30h] BYREF

  v6 = sub_1803881E8(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v9, 0);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v9)(*v9, &unk_1806282D8, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, _QWORD))(*v9 + 40LL))(v9, pv, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
