/*
 * XREFs of sub_1801325C8 @ 0x1801325C8
 * Callers:
 *     sub_180132750 @ 0x180132750 (sub_180132750.c)
 *     sub_180132D40 @ 0x180132D40 (sub_180132D40.c)
 * Callees:
 *     sub_1800016BC @ 0x1800016BC (sub_1800016BC.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180132BC8 @ 0x180132BC8 (sub_180132BC8.c)
 */

char __fastcall sub_1801325C8(_BYTE *a1, __int64 a2, char *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // cl
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = (_DWORD *)sub_180132BC8();
  if ( *v6 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      LOBYTE(v11) = *a1;
      LOBYTE(v14) = v9;
      v12 = 0x2000000LL;
      v13 = a2;
      LOBYTE(v6) = sub_1800016BC(
                     v8,
                     (int)&dword_1806422F4,
                     v7,
                     v8,
                     (__int64)&v11,
                     (const WCHAR **)&v13,
                     (__int64)&v14,
                     (__int64)&v12);
    }
  }
  return (char)v6;
}
