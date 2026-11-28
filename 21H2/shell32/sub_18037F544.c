/*
 * XREFs of sub_18037F544 @ 0x18037F544
 * Callers:
 *     sub_180399010 @ 0x180399010 (sub_180399010.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237F44 @ 0x180237F44 (sub_180237F44.c)
 */

__int64 __fastcall sub_18037F544(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int Instance; // ebx
  __int64 v7; // r8
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(&stru_180626B28, 0LL, 0x4001u, &stru_18062A770, (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = sub_180237F44(v9, a2, v7, (__int64)&stru_18062A770, a4);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
  }
  return (unsigned int)Instance;
}
