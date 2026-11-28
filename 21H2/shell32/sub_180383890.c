/*
 * XREFs of sub_180383890 @ 0x180383890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_180383890(int a1, int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-40h] BYREF

  v7 = sub_1803881E8(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v10, 0);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v10)(*v10, &unk_1806282D8, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, _QWORD, __int64))(*v10 + 24LL))(v10, pv, a3, a4, a5);
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
