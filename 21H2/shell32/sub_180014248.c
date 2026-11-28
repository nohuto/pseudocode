/*
 * XREFs of sub_180014248 @ 0x180014248
 * Callers:
 *     sub_180014210 @ 0x180014210 (sub_180014210.c)
 * Callees:
 *     sub_1800143D0 @ 0x1800143D0 (sub_1800143D0.c)
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180014248(_QWORD *a1)
{
  int **v2; // rsi
  int i; // ebx
  int *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY v13; // rcx
  __int64 v14; // rcx

  *a1 = off_1805B0218;
  v2 = (int **)(a1 + 102);
  if ( a1[102] )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *v2;
      if ( *v2 )
      {
        v5 = *v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      v6 = sub_180049680(v4, i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    sub_180014434(v2);
  }
  sub_180018090(a1 + 110);
  sub_1800871F8(a1 + 105);
  sub_18003D200(a1 + 105);
  if ( *v2 )
    sub_180014434(v2);
  v7 = (HKEY)a1[99];
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)a1[97];
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)a1[95];
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)a1[93];
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)a1[91];
  if ( v11 )
    RegCloseKey(v11);
  if ( a1[23] )
    sub_180075B34();
  v12 = (HKEY)a1[21];
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)a1[19];
  if ( v13 )
    RegCloseKey(v13);
  sub_1800143D0(a1 + 11);
  sub_1800143D0(a1 + 3);
  v14 = a1[2];
  a1[2] = 0LL;
  return sub_1800664A4(v14);
}
