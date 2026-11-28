/*
 * XREFs of sub_1804F85D0 @ 0x1804F85D0
 * Callers:
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 * Callees:
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_1804F6030 @ 0x1804F6030 (sub_1804F6030.c)
 *     sub_1804F60C0 @ 0x1804F60C0 (sub_1804F60C0.c)
 *     sub_1804F6748 @ 0x1804F6748 (sub_1804F6748.c)
 *     sub_1804F84C8 @ 0x1804F84C8 (sub_1804F84C8.c)
 *     sub_1804F86D4 @ 0x1804F86D4 (sub_1804F86D4.c)
 */

__int64 __fastcall sub_1804F85D0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  int v4; // ebx
  bool i; // sf
  WCHAR *v6; // rsi
  int v7; // eax
  char v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  WCHAR *v12; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  v4 = sub_1804F60C0(a1 + 32, &v10);
  for ( i = v4 < 0; !i && v2 < v10; i = v4 < 0 )
  {
    v6 = 0LL;
    v12 = 0LL;
    if ( v2 >= 0 )
    {
      if ( sub_1801352F4(dword_180703B78) && sub_18014CC1C() )
      {
        v4 = 0;
        break;
      }
      v7 = sub_1804F6030(a1 + 32, (unsigned int)v2, (char **)&v12);
      v6 = v12;
      v4 = v7;
    }
    if ( v4 >= 0 )
    {
      v4 = sub_1804F6748(*(_QWORD *)(a1 + 1048), v6, (char **)&pv, &v9);
      if ( v4 >= 0 )
      {
        if ( v9 )
        {
          sub_1804F84C8(a1, v6, (WCHAR *)pv);
          CoTaskMemFree(pv);
          pv = 0LL;
        }
      }
    }
    CoTaskMemFree(v6);
    ++v2;
  }
  LOBYTE(v3) = 1;
  sub_1804F86D4(a1, v3);
  return (unsigned int)v4;
}
