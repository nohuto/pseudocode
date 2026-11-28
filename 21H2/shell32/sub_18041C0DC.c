/*
 * XREFs of sub_18041C0DC @ 0x18041C0DC
 * Callers:
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 * Callees:
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1802D7D30 @ 0x1802D7D30 (sub_1802D7D30.c)
 */

int __fastcall sub_18041C0DC(__int64 *a1, _DWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_180089268((__int64)a1, sub_18006A9A0);
  v7 = (_DWORD *)v4[1];
  if ( *v7 > 5u )
  {
    LODWORD(v9) = *a2;
    v10 = *a1;
    LODWORD(v4) = sub_1802D7D30(
                    (__int64)v7,
                    (unsigned __int8 *)dword_180641822,
                    v5,
                    v6,
                    (const WCHAR **)&v10,
                    (__int64)&v9);
  }
  return (int)v4;
}
