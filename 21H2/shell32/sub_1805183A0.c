/*
 * XREFs of sub_1805183A0 @ 0x1805183A0
 * Callers:
 *     sub_1805181CC @ 0x1805181CC (sub_1805181CC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180138740 @ 0x180138740 (sub_180138740.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180517500 @ 0x180517500 (sub_180517500.c)
 *     sub_180517664 @ 0x180517664 (sub_180517664.c)
 *     sub_180517F44 @ 0x180517F44 (sub_180517F44.c)
 *     sub_18051934C @ 0x18051934C (sub_18051934C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1805183A0(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rax
  __int64 v5; // rsi
  __int64 *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  OLECHAR *v16; // rcx
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+50h] [rbp-30h] BYREF
  LPCOLESTR strIn; // [rsp+58h] [rbp-28h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]

  v4 = (const WCHAR *)sub_1800B8AC0(0x20uLL);
  v5 = (__int64)v4;
  v23 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (__int64 *)v5;
  v28 = v5;
  if ( v5 )
  {
    v7 = 1;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"format", 0LL) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pszStr1, 0LL);
      if ( v7 >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( pszStr1[v10] );
        v7 = sub_180086AE0(v9, v8, pszStr1, v10, v19, (char **)v5);
      }
      if ( !v7 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v27);
            if ( v7 )
              goto LABEL_40;
            if ( v27 != 1 )
              break;
            v7 = (*(__int64 (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, &psz1, 0LL);
            if ( v7 < 0 )
              goto LABEL_36;
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_36;
            v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &pszStr1, 0LL);
            if ( v7 < 0 )
              goto LABEL_36;
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
            {
              if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
              {
                if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
                {
                  strIn = 0LL;
                  if ( (int)sub_180517F44(v15, a2, (LPWSTR *)&strIn) >= 0
                    && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  {
                    *(_DWORD *)(v5 + 24) = pboolOut[0];
                  }
                  v16 = (OLECHAR *)strIn;
                  strIn = 0LL;
                  CoTaskMemFree(v16);
                }
                goto LABEL_36;
              }
              v7 = sub_180517500(&v21);
              if ( v7 >= 0 )
              {
                strIn = 0LL;
                v7 = sub_18051934C(v13, &strIn);
                if ( v7 >= 0 )
                {
                  v7 = sub_180138740(a2, v14, v21, (IUnknown *)strIn);
                  if ( v7 >= 0 )
                    sub_1800593E8((_QWORD *)(v5 + 16), (__int64)strIn);
                }
                goto LABEL_27;
              }
            }
            else
            {
              v7 = sub_180517664(&v20);
              if ( v7 >= 0 )
              {
                strIn = 0LL;
                v7 = sub_18051934C(v11, &strIn);
                if ( v7 >= 0 )
                {
                  v7 = sub_180138740(a2, v12, v20, (IUnknown *)strIn);
                  if ( v7 >= 0 )
                    sub_1800593E8((_QWORD *)(v5 + 8), (__int64)strIn);
                }
LABEL_27:
                sub_1800056F0((__int64 *)&strIn);
              }
            }
LABEL_36:
            if ( v7 )
              goto LABEL_37;
          }
          if ( v27 == 15 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v23, 0LL);
            if ( v7 >= 0 && !StrCmpCW(v23, L"ResultsProcessing") )
            {
LABEL_37:
              if ( !v7 )
              {
                v6 = 0LL;
                sub_18003EE20(*(_QWORD *)(a1 + 48), 0x7FFFFFFF, v5);
              }
              break;
            }
            goto LABEL_36;
          }
        }
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_40:
  if ( v6 )
  {
    sub_1800056F0(v6 + 2);
    sub_1800056F0(v6 + 1);
    v17 = (void *)*v6;
    *v6 = 0LL;
    CoTaskMemFree(v17);
    sub_18011498C(v6);
  }
  return (unsigned int)v7;
}
