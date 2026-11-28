/*
 * XREFs of sub_180547A3C @ 0x180547A3C
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024C6B8 @ 0x18024C6B8 (sub_18024C6B8.c)
 *     sub_18025D308 @ 0x18025D308 (sub_18025D308.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 *     sub_180547D34 @ 0x180547D34 (sub_180547D34.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180547A3C(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  BSTR *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned __int64 v15; // rbx
  _WORD *v16; // r14
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-59h]
  __int16 v23; // [rsp+38h] [rbp-49h] BYREF
  BSTR v24; // [rsp+40h] [rbp-41h] BYREF
  void *v25; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-31h]
  __int64 v27; // [rsp+58h] [rbp-29h]
  void *v28; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h]
  __int64 v30; // [rsp+70h] [rbp-11h]
  wchar_t *Str[3]; // [rsp+78h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp+Fh] BYREF
  void *v33[4]; // [rsp+98h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v33[3] = (void *)-2LL;
  *a4 = 0LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, __int16 *))(MEMORY[0] + 152LL))(0LL, &v23) < 0 || v23 != -1 )
    sub_180547514();
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  sub_180055200((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  v8 = sub_180547D34(a1, &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(v33, 0, 24);
    v10 = sub_180026FF8((__int64)v33, (__int64)L"%s\\%s", v28, a2);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 90, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v10);
LABEL_34:
      sub_1800A2B50(v33);
      goto LABEL_35;
    }
    v24 = 0LL;
    v11 = sub_18025D308(&bstrString, (const OLECHAR *)v33[0]);
    v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR *))(MEMORY[0] + 168LL))(0LL, *v11, &v24);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 94, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v9);
      goto LABEL_32;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v12 = sub_1800C69B8(&v25, (__int64)v24, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940((int)retaddr, 98, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v12);
LABEL_31:
      sub_1800A2B50(&v25);
LABEL_32:
      if ( v24 )
        SysFreeString(v24);
      goto LABEL_34;
    }
    memset(Str, 0, sizeof(Str));
    if ( a1 == -2147483646 )
    {
      v13 = sub_1800C69B8((LPVOID *)Str, (__int64)L"HKLM\\", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 105;
        goto LABEL_28;
      }
    }
    else
    {
      v13 = sub_1800C69B8((LPVOID *)Str, (__int64)L"HKU\\", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 109;
        goto LABEL_28;
      }
    }
    sub_18005F468(&v25);
    v15 = 0LL;
    v16 = v25;
    v17 = v26;
    if ( !v26 )
      goto LABEL_24;
    do
    {
      if ( !wcschr(Str[0], v16[v15]) )
        break;
      ++v15;
    }
    while ( v15 < v17 );
    if ( v15 )
    {
      v18 = v17 - v15;
      memmove(v16, &v16[v15], 2 * v18 + 2);
      v26 = v18;
    }
    else
    {
LABEL_24:
      sub_180547514();
    }
    do
      ++v7;
    while ( v16[v7] );
    v13 = sub_180086AE0(v20, v19, v16, v7, v22, a4);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v9 = 0;
      goto LABEL_30;
    }
    v14 = 115;
LABEL_28:
    sub_1800D1940((int)retaddr, v14, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v13);
LABEL_30:
    sub_1800A2B50((void **)Str);
    goto LABEL_31;
  }
  sub_1800D1940((int)retaddr, 86, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v8);
LABEL_35:
  sub_1800A2B50(&v28);
  return (unsigned int)v9;
}
