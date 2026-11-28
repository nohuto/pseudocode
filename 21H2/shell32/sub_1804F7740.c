/*
 * XREFs of sub_1804F7740 @ 0x1804F7740
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     sub_180036EA4 @ 0x180036EA4 (sub_180036EA4.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

char __fastcall sub_1804F7740(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v3 = sub_180036EA4(a1, (void (*)(void))sub_1804F56E0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = a2;
      LOBYTE(v3) = sub_180082A40(v5, (int)&dword_180646471, 0, v6, (const WCHAR **)&v8);
    }
  }
  return (char)v3;
}
