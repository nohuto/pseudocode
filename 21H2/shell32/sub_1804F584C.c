/*
 * XREFs of sub_1804F584C @ 0x1804F584C
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     sub_180036EA4 @ 0x180036EA4 (sub_180036EA4.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1804F58E0 @ 0x1804F58E0 (sub_1804F58E0.c)
 */

char __fastcall sub_1804F584C(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 *v5; // rax
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a1;
  v5 = sub_180036EA4(a1, (void (*)(void))sub_1804F56E0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_180088F14((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      LODWORD(v10) = *a3;
      v11 = *a2;
      v9[0] = (__int64)L"CDesktopWallpaper::SetWallpaper";
      LOBYTE(v5) = sub_1804F58E0(v7, (int)&dword_1806455C6, (__int64)v9, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v5;
}
