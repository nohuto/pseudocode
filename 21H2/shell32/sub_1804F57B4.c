/*
 * XREFs of sub_1804F57B4 @ 0x1804F57B4
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     sub_180036EA4 @ 0x180036EA4 (sub_180036EA4.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1804F59DC @ 0x1804F59DC (sub_1804F59DC.c)
 */

char __fastcall sub_1804F57B4(_BYTE *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180036EA4((__int64)a1, (void (*)(void))sub_1804F56E0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v10 = *a3;
      v11 = *a2;
      LOBYTE(v12) = *a1;
      LOBYTE(v6) = sub_1804F59DC(v8, (int)&dword_1806453FF, (__int64)&v12, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v6;
}
