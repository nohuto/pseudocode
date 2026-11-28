/*
 * XREFs of sub_180151224 @ 0x180151224
 * Callers:
 *     sub_180151600 @ 0x180151600 (sub_180151600.c)
 * Callees:
 *     sub_180001984 @ 0x180001984 (sub_180001984.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180132BC8 @ 0x180132BC8 (sub_180132BC8.c)
 */

char __fastcall sub_180151224(__int64 *a1, __int64 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = (_DWORD *)sub_180132BC8((__int64)a1);
  if ( *v4 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v9 = *a1;
      v11 = v7;
      v10 = 0x2000000LL;
      LOBYTE(v4) = sub_180001984(
                     v6,
                     (int)&dword_18064714F,
                     v5,
                     v6,
                     (const WCHAR **)&v9,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
