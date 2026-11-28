/*
 * XREFs of sub_1802833E8 @ 0x1802833E8
 * Callers:
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_18028487C @ 0x18028487C (sub_18028487C.c)
 *     sub_180284E2C @ 0x180284E2C (sub_180284E2C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802833E8(
        IUnknown *punk,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        char a3,
        _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v15 = 0;
  if ( !a2 || (int)sub_18020E100((__int64)a2, (__int64)&v15) < 0 || !v15 )
  {
    ppvOut = 0LL;
    sub_18001757C((__int64 *)&ppvOut);
    v8 = sub_18007D6A8(punk, (IID *)&stru_1806222B0, &ppvOut);
    if ( v8 >= 0 )
    {
      if ( (a3 & 0x10) != 0
        && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v16) >= 0
        && v16 )
      {
        v9 = 2147483649LL;
LABEL_21:
        v12 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
                ppvOut,
                v9,
                &stru_18061F048,
                a4);
LABEL_23:
        v8 = v12;
        goto LABEL_25;
      }
      v10 = a3 & 0xF;
      if ( !v10 )
      {
        v8 = -2147467259;
        goto LABEL_25;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
                ppvOut,
                &stru_18061F048,
                a4);
        goto LABEL_23;
      }
      if ( v11 == 1 )
      {
        v9 = 2147483650LL;
        goto LABEL_21;
      }
      v8 = -2147024809;
    }
LABEL_25:
    sub_18001757C((__int64 *)&ppvOut);
    return (unsigned int)v8;
  }
  if ( (a3 & 0x20) != 0 )
  {
    ppvOut = 0LL;
    sub_18001757C((__int64 *)&ppvOut);
    v8 = sub_18007D6A8(punk, (IID *)&stru_1806222B0, &ppvOut);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &stru_18061F048,
             a4);
    goto LABEL_25;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return (unsigned int)(**a2)(a2, &stru_18061F048, a4);
}
