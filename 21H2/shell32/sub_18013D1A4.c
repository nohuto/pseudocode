/*
 * XREFs of sub_18013D1A4 @ 0x18013D1A4
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180001984 @ 0x180001984 (sub_180001984.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18013D1A4(__int64 *a1, __int64 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v4 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v9 = *a1;
      v11 = v7;
      v10 = 0x1000000LL;
      LOBYTE(v4) = sub_180001984(
                     v6,
                     (int)&dword_18064548B,
                     v5,
                     v6,
                     (const WCHAR **)&v9,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
