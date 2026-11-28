/*
 * XREFs of sub_18043CE7C @ 0x18043CE7C
 * Callers:
 *     sub_18043D2E0 @ 0x18043D2E0 (sub_18043D2E0.c)
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_18043C1C0 @ 0x18043C1C0 (sub_18043C1C0.c)
 */

__int64 __fastcall sub_18043CE7C(__int64 a1, int a2, char a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+68h] [rbp-18h]
  unsigned int v11; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  int v13; // [rsp+98h] [rbp+18h] BYREF
  char v14; // [rsp+A0h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v8[0] = a1;
  v8[1] = &v14;
  v8[2] = &v13;
  v8[3] = &v11;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\propertreehost.cpp";
  v9[2] = "NavPane_SpecialTextColor";
  v10 = 2083;
  sub_180087AB0(&v6);
  v3 = sub_18043C1C0((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_180202C24(v3, (__int64)&v6, 0x9EA665u, (__int64)v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  if ( v4 >= 0 )
    return v11;
  else
    return *((unsigned int *)&unk_1805FC6C0 + 6 * v13);
}
