/*
 * XREFs of sub_18057F210 @ 0x18057F210
 * Callers:
 *     sub_18057EC38 @ 0x18057EC38 (sub_18057EC38.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 *     sub_18057E0A0 @ 0x18057E0A0 (sub_18057E0A0.c)
 *     sub_18057E39C @ 0x18057E39C (sub_18057E39C.c)
 */

__int64 __fastcall sub_18057F210(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rsi
  unsigned __int64 v11; // rdi
  const WCHAR *v12; // rdi
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  HRESULT Site; // eax
  __int64 v18; // rdi
  HSTRING v19; // rbx
  void *ppv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v25; // [rsp+60h] [rbp-79h]
  __int64 v26; // [rsp+68h] [rbp-71h]
  HSTRING v27; // [rsp+70h] [rbp-69h] BYREF
  HSTRING v28; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp-59h] BYREF
  HSTRING v30; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v31; // [rsp+98h] [rbp-41h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+3Fh]

  punk = a1;
  sourceString = 0LL;
  *a8 = 0;
  v25 = 0LL;
  v26 = 0LL;
  sub_180055200((__int64)&sourceString);
  v9 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  v22 = 0LL;
  v10 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v11 = -1LL;
  if ( (int)sub_180578D58(
              (__int64)L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (char **)&sourceString) >= 0 )
    v10 = sourceString;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
  v12 = &pszStart;
  v28 = string;
  if ( a3 )
    v12 = a3;
  do
    ++v9;
  while ( v12[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    LODWORD(v9) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v12, v9, &v31, &v30);
  v27 = v30;
  sub_18001757C(&v22);
  v29[0] = &v27;
  v29[1] = &v28;
  v15 = sub_18057E39C(v14, v13, &v22, (__int64)v29);
  v16 = v15;
  if ( v15 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    Site = IUnknown_GetSite(punk, &iid, &ppv);
    v16 = Site;
    if ( Site >= 0 )
    {
      v18 = v22;
      v19 = *sub_18057E0A0(&string);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v31,
        &v30);
      v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, _DWORD *))punk->lpVtbl[1].QueryInterface)(
              punk,
              v30,
              a7,
              v19,
              v18,
              0,
              a8);
      IUnknown_SetSite(punk, (IUnknown *)ppv);
    }
    else
    {
      sub_1800D1940((int)retaddr, 43, (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp", Site);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  else
  {
    sub_1800D1940((int)retaddr, 34, (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp", v15);
  }
  sub_18001757C(&v22);
  sub_1800A2B50((void **)&sourceString);
  return v16;
}
