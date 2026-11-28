/*
 * XREFs of sub_1802BB250 @ 0x1802BB250
 * Callers:
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     sub_1802BD240 @ 0x1802BD240 (sub_1802BD240.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 *     sub_180075920 @ 0x180075920 (sub_180075920.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BB250(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        _QWORD *a9)
{
  int v9; // esi
  int v13; // ebx
  unsigned int v14; // ebx
  LANGID ThreadUILanguage; // ax
  unsigned int v16; // r11d
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  *a9 = 0LL;
  v19 = 0LL;
  v13 = sub_180075920((__int64)a1, 0LL, (__int64)&stru_18061DF68, (__int64)&v19);
  if ( v13 >= 0 )
  {
    v14 = v9 + 196640;
    if ( (unsigned int)sub_18005AE28()
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)sub_18005AE94(ThreadUILanguage)) )
    {
      v14 |= 0x40000u;
    }
    v16 = a5;
    if ( (int)a5 <= a6 )
      v16 = a6;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, int))(*(_QWORD *)v19 + 328LL))(
            v19,
            a2,
            a3,
            v14,
            v16,
            a7);
    if ( v13 >= 0 )
    {
      v17 = *a1 - 0x48506AC0BB8D2C61LL;
      if ( *a1 == 0x48506AC0BB8D2C61LL )
        v17 = a1[1] + 0x1C7DBEE43D4EF044LL;
      if ( v17 )
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 152LL))(v19, a5);
      if ( v13 >= 0 )
        v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v19)(v19, a8, a9);
    }
  }
  sub_180006170(&v19);
  return (unsigned int)v13;
}
