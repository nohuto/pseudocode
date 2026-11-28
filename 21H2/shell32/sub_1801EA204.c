/*
 * XREFs of sub_1801EA204 @ 0x1801EA204
 * Callers:
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E97E8 @ 0x1801E97E8 (sub_1801E97E8.c)
 *     sub_1805A98F8 @ 0x1805A98F8 (sub_1805A98F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801EA204(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _BYTE v6[4]; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+24h] [rbp-15h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  int v12; // [rsp+70h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]

  memset(v8, 0, sizeof(v8));
  v2 = sub_1801E97E8((__int64)v8, hInstance, 8468LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 33225;
    v9[0] = a1;
    v9[1] = hInstance;
    v9[2] = &pszStart;
    v9[3] = v8[0];
    v9[4] = &v7;
    v10 = 1;
    v11 = 0;
    v12 = 0;
    v2 = sub_1805A98F8(v9, v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 101;
  }
  else
  {
    v4 = 96;
  }
  sub_1800D1940((int)retaddr, v4, (int)"shell\\shell32\\openwithdlg.cpp", v2);
LABEL_7:
  sub_180055200((__int64)v8);
  return v3;
}
