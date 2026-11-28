/*
 * XREFs of sub_18059FA84 @ 0x18059FA84
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

char __fastcall sub_18059FA84(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_180014C90((__int64)a1, (void (*)(void))sub_18059CFE0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      LOBYTE(v2) = sub_180082A40(v4, (int)&dword_180647479, 0, v5, (const WCHAR **)&v7);
    }
  }
  return (char)v2;
}
