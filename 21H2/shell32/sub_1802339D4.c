/*
 * XREFs of sub_1802339D4 @ 0x1802339D4
 * Callers:
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 *     sub_180261E08 @ 0x180261E08 (sub_180261E08.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_18023CC24 @ 0x18023CC24 (sub_18023CC24.c)
 *     sub_1802401EC @ 0x1802401EC (sub_1802401EC.c)
 */

__int64 __fastcall sub_1802339D4(__int64 a1)
{
  int v1; // ebx
  int i; // edi
  int *v4; // rcx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rsi
  BOOL v7; // ebx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  int v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  char v13[24]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *(int **)(a1 + 80);
    v5 = v4 ? *v4 : 0;
    if ( i >= v5 || v1 < 0 )
      break;
    v6 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_180049680(v4, i);
    v1 = sub_18023CC24(v6, L"ES", &v9);
    if ( v1 >= 0 && !v9 )
    {
      v1 = sub_1801E46F0(v6, (__int64)v13, &v11, (__int64)&pvar);
      if ( v1 >= 0 )
      {
        v7 = pvar.vt <= 1u;
        if ( ((v11 - 2) & 0xFFFFFFF7) == 0 )
          v7 = pvar.vt > 1u;
        if ( (int)sub_18023CC24(v6, L"Negate", &v10) >= 0 && v10 == 1 )
          v7 = !v7;
        v1 = sub_1802401EC(v6, L"ES", 2 - (unsigned int)v7);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v1;
}
