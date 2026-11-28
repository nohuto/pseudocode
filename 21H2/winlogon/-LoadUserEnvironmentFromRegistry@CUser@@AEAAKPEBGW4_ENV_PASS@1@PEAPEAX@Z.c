/*
 * XREFs of ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400209F0
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001F9A0 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140021190 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003760C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140048DE0 (_alloca_probe.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z @ 0x140088714 (-ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z.c)
 */

__int64 __fastcall CUser::LoadUserEnvironmentFromRegistry(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  int v5; // ebx
  unsigned __int16 *lpData; // rsi
  WCHAR *v8; // r12
  DWORD v9; // r14d
  unsigned __int32 v10; // edi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  WCHAR *v16; // r8
  __int64 v17; // r9
  _UNICODE_STRING *p_Value; // r8
  WCHAR *v19; // rdi
  NTSTATUS v20; // eax
  __int64 v21; // rdi
  unsigned __int16 *v22; // rax
  DWORD Type; // [rsp+40h] [rbp-2308h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-2304h] BYREF
  int v26; // [rsp+48h] [rbp-2300h]
  ULONG Length; // [rsp+4Ch] [rbp-22FCh] BYREF
  DWORD cbData; // [rsp+50h] [rbp-22F8h] BYREF
  int v29; // [rsp+54h] [rbp-22F4h]
  HKEY hKey; // [rsp+58h] [rbp-22F0h] BYREF
  void *v31; // [rsp+60h] [rbp-22E8h]
  const unsigned __int16 *v32; // [rsp+68h] [rbp-22E0h]
  WCHAR *v33; // [rsp+70h] [rbp-22D8h]
  __int64 v34; // [rsp+78h] [rbp-22D0h]
  WCHAR *v35; // [rsp+80h] [rbp-22C8h]
  _UNICODE_STRING Value; // [rsp+88h] [rbp-22C0h] BYREF
  DWORD v37; // [rsp+98h] [rbp-22B0h]
  const unsigned __int16 *v38; // [rsp+A0h] [rbp-22A8h]
  __int64 v39; // [rsp+A8h] [rbp-22A0h]
  __int64 v40; // [rsp+B0h] [rbp-2298h]
  __int64 v41; // [rsp+B8h] [rbp-2290h]
  _UNICODE_STRING Destination; // [rsp+C0h] [rbp-2288h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-2278h] BYREF
  _UNICODE_STRING Source; // [rsp+E0h] [rbp-2268h] BYREF
  WCHAR ValueName[264]; // [rsp+F0h] [rbp-2258h] BYREF
  WCHAR SourceString[4096]; // [rsp+300h] [rbp-2048h] BYREF

  v26 = a3;
  v5 = (int)a2;
  v41 = a1;
  lpData = 0LL;
  v32 = 0LL;
  v8 = 0LL;
  cchValueName = 260;
  v9 = 0;
  hKey = 0LL;
  v10 = RegOpenKeyExW(*(HKEY *)(a1 + 224), a2, 0, 0x20019u, &hKey);
  v29 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
        v5,
        v10);
    }
  }
  else
  {
    v11 = (const unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
    lpData = (unsigned __int16 *)v11;
    v32 = v11;
    if ( v11 )
    {
      v12 = v11;
      v35 = (WCHAR *)v11;
      cbData = 0x2000;
      while ( 1 )
      {
        if ( RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData) )
        {
          v10 = v29;
          goto LABEL_67;
        }
        if ( cchValueName )
          break;
LABEL_33:
        v37 = ++v9;
        v12 = lpData;
        v35 = (WCHAR *)lpData;
        cbData = 0x2000;
        cchValueName = 260;
      }
      lpData[4095] = 0;
      if ( Type != 1 || v26 )
      {
        if ( Type != 2 || v26 != 1 )
          goto LABEL_35;
        v8 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
        v31 = v8;
        if ( v8 )
        {
          v19 = *a4;
          if ( RtlInitUnicodeStringEx(&Source, (PCWSTR)lpData) >= 0 )
          {
            Destination.Buffer = v8;
            *(_DWORD *)&Destination.Length = 0x20000000;
            Length = 0;
            v20 = RtlExpandEnvironmentStrings_U(v19, &Source, &Destination, &Length);
            if ( (int)(v20 + 0x80000000) < 0 || v20 == -1073741789 )
            {
              v21 = Length;
              if ( Length > 0x1000 )
              {
                HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
                v31 = 0LL;
                v22 = (unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2 * v21);
                v8 = (WCHAR *)v22;
                v31 = v22;
                if ( v22 )
                  ExpandUserEnvironmentStrings(*a4, lpData, v22, v21);
              }
            }
          }
        }
        if ( v8 )
        {
          v13 = 0;
          Type = 0;
          v12 = (const unsigned __int16 *)v8;
          v35 = v8;
        }
        else
        {
LABEL_35:
          v13 = -1;
          Type = -1;
        }
      }
      else
      {
        Type = 0;
        v13 = 0;
      }
      if ( !v13 )
      {
        if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"PATH", -1) == 2
          || CompareStringW(0x7Fu, 1u, ValueName, -1, L"LibPath", -1) == 2
          || CompareStringW(0x7Fu, 1u, ValueName, -1, L"Os2LibPath", -1) == 2 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
          }
          BuildEnvironmentPath(a4, (const unsigned __int16 *)ValueName, v12);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
          }
          if ( *a4 && ValueName[0] && RtlInitUnicodeStringEx(&DestinationString, ValueName) >= 0 )
          {
            Value.Buffer = SourceString;
            *(_DWORD *)&Value.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(*a4, &DestinationString, &Value);
            if ( v12 && *v12 )
            {
              if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"TEMP", -1) == 2
                || CompareStringW(0x7Fu, 1u, ValueName, -1, L"TMP", -1) == 2 )
              {
                if ( !GetShortPathNameW((LPCWSTR)v12, SourceString, 0x1000u) )
                  StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, v12);
              }
              else
              {
                v14 = 2147483646LL;
                v40 = 2147483646LL;
                v38 = v12;
                v15 = 4096LL;
                v39 = 4096LL;
                v16 = SourceString;
                v33 = SourceString;
                v17 = 0LL;
                v34 = 0LL;
                while ( v15 )
                {
                  if ( !v14 || !*v12 )
                    goto LABEL_27;
                  *v16++ = *v12;
                  v33 = v16;
                  v38 = ++v12;
                  v39 = --v15;
                  v40 = --v14;
                  v34 = ++v17;
                }
                v33 = --v16;
                v34 = v17 - 1;
LABEL_27:
                *v16 = 0;
              }
              if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
                goto LABEL_31;
              p_Value = &Value;
            }
            else
            {
              p_Value = 0LL;
            }
            RtlSetEnvironmentVariable(a4, &DestinationString, p_Value);
          }
        }
      }
LABEL_31:
      if ( v8 )
      {
        HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
        v8 = 0LL;
        v31 = 0LL;
      }
      goto LABEL_33;
    }
    v10 = 14;
    v29 = 14;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
  }
LABEL_67:
  if ( lpData )
    HeapFree(*(HANDLE *)(a1 + 8), 0, lpData);
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
