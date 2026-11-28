/*
 * XREFs of sub_18059F950 @ 0x18059F950
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1804F58E0 @ 0x1804F58E0 (sub_1804F58E0.c)
 */

char __fastcall sub_18059F950(__int64 *a1, __int64 *a2, _DWORD *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180014C90((__int64)a1, (void (*)(void))sub_18059CFE0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      LODWORD(v14) = *a3;
      v12 = *a2;
      v13 = *a1;
      LOBYTE(v6) = sub_1804F58E0(
                     v8,
                     (unsigned __int8 *)dword_180647425,
                     v9,
                     v10,
                     (const WCHAR **)&v13,
                     (const WCHAR **)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
