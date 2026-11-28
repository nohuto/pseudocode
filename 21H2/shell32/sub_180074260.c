/*
 * XREFs of sub_180074260 @ 0x180074260
 * Callers:
 *     sub_180032B80 @ 0x180032B80 (sub_180032B80.c)
 *     sub_180057AF0 @ 0x180057AF0 (sub_180057AF0.c)
 *     sub_18005B350 @ 0x18005B350 (sub_18005B350.c)
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_180074148 @ 0x180074148 (sub_180074148.c)
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 *     sub_1800EA610 @ 0x1800EA610 (sub_1800EA610.c)
 *     sub_1800EA850 @ 0x1800EA850 (sub_1800EA850.c)
 *     sub_180207F14 @ 0x180207F14 (sub_180207F14.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_1802AC438 @ 0x1802AC438 (sub_1802AC438.c)
 *     sub_180431B50 @ 0x180431B50 (sub_180431B50.c)
 *     sub_1804491FC @ 0x1804491FC (sub_1804491FC.c)
 *     sub_18059DF60 @ 0x18059DF60 (sub_18059DF60.c)
 *     sub_18059EFA0 @ 0x18059EFA0 (sub_18059EFA0.c)
 *     sub_1805A504C @ 0x1805A504C (sub_1805A504C.c)
 * Callees:
 *     sub_1801079B8 @ 0x1801079B8 (sub_1801079B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_180074260(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_1801079B8(a1, &v8);
    v8 = v5;
  }
  v9 = 3;
  v10 = 3;
  return sub_180121908(
           v4 + 8,
           10397285,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
