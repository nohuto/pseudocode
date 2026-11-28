/*
 * XREFs of sub_1803EC4C0 @ 0x1803EC4C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE0E8 @ 0x1803EE0E8 (sub_1803EE0E8.c)
 */

__int64 __fastcall sub_1803EC4C0(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  LPVOID ppv; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  v9 = sub_1803EE0E8(a1 - 88, 0LL);
  if ( v9 >= 0 )
  {
    v9 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, int, int, void *, _QWORD *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             1LL,
             a1 + 56,
             1LL,
             a2,
             a3,
             &unk_1806508E0,
             a4);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v9;
}
