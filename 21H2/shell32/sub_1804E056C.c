/*
 * XREFs of sub_1804E056C @ 0x1804E056C
 * Callers:
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020477C @ 0x18020477C (sub_18020477C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804E056C(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, int *a6)
{
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  int v15; // edx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // edi
  int v29; // eax
  int v30; // eax
  char v32; // [rsp+20h] [rbp-30h] BYREF
  char v33; // [rsp+21h] [rbp-2Fh] BYREF
  char v34; // [rsp+22h] [rbp-2Eh] BYREF
  char v35; // [rsp+23h] [rbp-2Dh] BYREF
  _BYTE v36[4]; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v37; // [rsp+28h] [rbp-28h] BYREF
  __int64 v38; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v38 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL);
  sub_18001757C(&v38);
  v10 = v9(a2, &v38);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v40 = 0LL;
    v12 = v38;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 96LL);
    sub_18001757C(&v40);
    v14 = v13(v12, &v40);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 283;
LABEL_7:
      sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v14);
LABEL_42:
      sub_18001757C(&v40);
      goto LABEL_43;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v40 + 280LL))(v40, a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 284;
      goto LABEL_7;
    }
    v37 = 0LL;
    v16 = v38;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 160LL);
    sub_18001757C(&v37);
    v18 = v17(v16, &v37);
    v11 = v18;
    if ( v18 < 0 )
    {
      sub_1800D1940((int)retaddr, 290, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v18);
LABEL_41:
      sub_18001757C(&v37);
      goto LABEL_42;
    }
    string = 0LL;
    v19 = v38;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 192LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = v20(v19, &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = v21;
      v23 = 295;
LABEL_39:
      sub_1800D1940((int)retaddr, v23, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v22);
      goto LABEL_40;
    }
    if ( string )
    {
      v23 = 298;
LABEL_38:
      v11 = -2146958844;
      v22 = -2146958844;
      goto LABEL_39;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v37 + 280LL))(v37, a4);
    if ( v24 < 0 )
    {
      sub_18020477C((int)retaddr, 303, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v24);
      __debugbreak();
    }
    v33 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 184LL))(v37, &v33);
    v11 = v25;
    if ( v25 < 0 )
    {
      v22 = v25;
      v23 = 306;
      goto LABEL_39;
    }
    v34 = 0;
    v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 192LL))(v37, &v34);
    v11 = v26;
    if ( v26 < 0 )
    {
      v22 = v26;
      v23 = 309;
      goto LABEL_39;
    }
    v32 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 224LL))(v37, &v32);
    v11 = v27;
    if ( v27 < 0 )
    {
      v22 = v27;
      v23 = 312;
      goto LABEL_39;
    }
    v28 = 1;
    if ( v32 )
    {
      *a5 = 0;
    }
    else if ( v33 )
    {
      *a5 = 1;
    }
    else
    {
      if ( !v34 )
      {
        v23 = 328;
        goto LABEL_38;
      }
      *a5 = 2;
    }
    v36[0] = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v37 + 160LL))(v37, v36);
    v11 = v29;
    if ( v29 < 0 )
    {
      v22 = v29;
      v23 = 332;
      goto LABEL_39;
    }
    v35 = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 216LL))(v37, &v35);
    v11 = v30;
    if ( v30 < 0 )
    {
      v22 = v30;
      v23 = 335;
      goto LABEL_39;
    }
    if ( v35 )
    {
      v28 = 0;
    }
    else if ( !v36[0] )
    {
      v23 = 347;
      goto LABEL_38;
    }
    *a6 = v28;
    v11 = 0;
LABEL_40:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_41;
  }
  sub_1800D1940((int)retaddr, 279, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v10);
LABEL_43:
  sub_18001757C(&v38);
  return v11;
}
