/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180204C94
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180078B94 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ValueExists@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180082BC0 (-ValueExists@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008629C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800862DC (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180089454 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180205368 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // r14d
  unsigned __int16 *v6; // rbx
  DWORD v7; // esi
  __int64 v8; // r12
  int v9; // ecx
  signed int v10; // edi
  int LicensingStatus; // r15d
  __int64 v12; // rcx
  signed int LastError; // eax
  int Value; // eax
  int v15; // r14d
  HRESULT v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  unsigned __int16 **v19; // rdx
  unsigned __int16 **v20; // r8
  int ErrorDetailsWithContext; // eax
  _WORD *v22; // rsi
  int StringCch; // eax
  unsigned int v24; // edx
  void *v25; // rsi
  int Internal; // eax
  unsigned int v27; // edx
  DWORD v28; // r8d
  const wchar_t *v29; // rdx
  __int64 v30; // rax
  int v31; // ecx
  HANDLE ProcessHeap; // rax
  const wchar_t **v33; // rsi
  __int64 v34; // rbx
  HANDLE v35; // rax
  unsigned int v38; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v39; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-C4h] BYREF
  struct ERROR_DETAILS *v41; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pdwValue[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v43; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-A8h]
  __int64 v45; // [rsp+68h] [rbp-A0h]
  _QWORD v46[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v47; // [rsp+88h] [rbp-80h]
  __int128 v48; // [rsp+98h] [rbp-70h]
  __int64 v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+C0h] [rbp-48h]
  __int64 v51; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v52[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *v53[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v54[2]; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v55; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v56[11]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v57[32]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  int *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v62; // [rsp+1A8h] [rbp+A0h]
  int v63; // [rsp+1B0h] [rbp+A8h]
  int v64; // [rsp+1B4h] [rbp+ACh]
  DWORD *p_TickCount; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  _BYTE v67[528]; // [rsp+1C8h] [rbp+C0h] BYREF

  v45 = -2LL;
  v44 = a2;
  v5 = a1;
  v55 = L"Edition";
  v56[0] = &pszDefault;
  v56[1] = L"ProductKeyChannel";
  v56[2] = &pszDefault;
  v56[3] = L"NotificationId";
  v56[4] = &pszDefault;
  v56[5] = L"InstallType";
  v56[6] = &pszDefault;
  v56[7] = L"DownlevelActivation";
  v56[8] = &pszDefault;
  v56[9] = L"AllowStoreGetGenuine";
  v56[10] = &pszDefault;
  *(_OWORD *)v52 = 0LL;
  *(_OWORD *)v53 = 0LL;
  *(_OWORD *)v54 = 0LL;
  v6 = 0LL;
  v43 = 0LL;
  v7 = 0;
  pdwValue[0] = 0;
  v46[1] = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v41 = 0LL;
  TickCount = GetTickCount();
  v39 = 0;
  pdwValue[1] = 0;
  v8 = 6LL;
  if ( a2 && a3 )
  {
    LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v46);
    if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v67, 260LL) )
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v10 = LastError;
      }
      else
      {
        v10 = -2147467259;
      }
      goto LABEL_51;
    }
    if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::ValueExists(
                v12,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                (const WCHAR *)L"InstallType",
                (int *)&v38) >= 0
      && v38 )
    {
      Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                -2147483646LL,
                (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                (const WCHAR *)L"InstallType",
                pdwValue);
      v10 = Value;
      if ( Value < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
        goto LABEL_53;
      }
      v7 = pdwValue[0];
    }
    v15 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            -2147483646LL,
            (__int64)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            (const WCHAR *)L"DownlevelActivation",
            &v39);
    v16 = STRAPI_Format(v52, L"%s", v67);
    v10 = v16;
    if ( v16 < 0 )
      goto LABEL_16;
    if ( LicensingStatus >= 0 )
    {
      v16 = STRAPI_Format(&v52[1], L"%s", v49);
      v10 = v16;
      if ( v16 < 0 )
        goto LABEL_16;
      v16 = STRAPI_Format(v53, L"%d", LODWORD(v46[0]));
      v10 = v16;
      if ( v16 < 0 )
        goto LABEL_16;
      v16 = STRAPI_Format(&v53[1], L"%d", v7);
      v10 = v16;
      if ( v16 < 0 )
        goto LABEL_16;
    }
    if ( v15 >= 0 && (v16 = STRAPI_Format(v54, L"%d", v39), v10 = v16, v16 < 0)
      || (v16 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue[1]), v10 = v16, v16 < 0)
      || (v16 = STRAPI_Format(&v54[1], L"%d", pdwValue[1]), v10 = v16, v16 < 0) )
    {
LABEL_16:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
      v5 = a1;
      goto LABEL_53;
    }
    v5 = a1;
    v17 = STRAPI_Format(&v43, L"0x%x", a1);
    v10 = v17;
    if ( v17 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
      v6 = v43;
      goto LABEL_53;
    }
    v18 = 0;
    v19 = (unsigned __int16 **)v56;
    v20 = v52;
    do
    {
      *v19 = *v20;
      ++v18;
      ++v20;
      v19 += 2;
    }
    while ( v18 < 6 );
    v6 = v43;
    ErrorDetailsWithContext = GetErrorDetailsWithContext(0LL, v43, L"Microsoft-Windows-Activation", 6LL, &v55, &v41);
    v10 = ErrorDetailsWithContext;
    if ( ErrorDetailsWithContext < 0 )
    {
      v9 = ErrorDetailsWithContext;
      goto LABEL_52;
    }
    if ( !v41 || *((_DWORD *)v41 + 10) || (v22 = (_WORD *)*((_QWORD *)v41 + 1), !*v22) )
    {
      v10 = -2147467263;
      goto LABEL_51;
    }
    if ( v22 )
    {
      StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v41 + 1), &v38);
      v10 = StringCch;
      if ( StringCch < 0 )
      {
LABEL_40:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_41:
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
        if ( v10 >= 0 )
        {
          v25 = (void *)*((_QWORD *)v41 + 2);
          if ( v25 )
          {
            Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v41 + 2), &v38);
            v10 = Internal;
            if ( Internal < 0 )
            {
LABEL_47:
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
LABEL_48:
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
              if ( v10 >= 0 )
                goto LABEL_53;
              goto LABEL_51;
            }
            v27 = v38;
          }
          else
          {
            v27 = 0;
          }
          Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v25, v27, a3);
          v10 = Internal;
          if ( Internal >= 0 )
            goto LABEL_48;
          goto LABEL_47;
        }
LABEL_51:
        v9 = v10;
        goto LABEL_52;
      }
      v24 = v38;
    }
    else
    {
      v24 = 0;
    }
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v22, v24, v44);
    v10 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_41;
    goto LABEL_40;
  }
  v9 = -2147024809;
  v10 = -2147024809;
LABEL_52:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_53:
  v28 = GetTickCount() - TickCount;
  v29 = L"Unknown";
  if ( v41 )
    v29 = *(const wchar_t **)v41;
  if ( (unsigned int)dword_180336FB0 > 5
    && (qword_180336FC0 & 0x400000000000LL) != 0
    && (qword_180336FC8 & 0x400000000000LL) == qword_180336FC8 )
  {
    TickCount = v28;
    v38 = v10;
    v39 = v5;
    p_TickCount = &TickCount;
    v66 = 4LL;
    if ( v29 )
    {
      v30 = -1LL;
      do
        ++v30;
      while ( v29[v30] );
      v31 = 2 * v30 + 2;
    }
    else
    {
      v29 = (const wchar_t *)&pszDefault;
      v31 = 2;
    }
    v62 = v29;
    v63 = v31;
    v64 = 0;
    v60 = (int *)&v38;
    v61 = 4LL;
    v58 = &v39;
    v59 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180336FB0,
      (unsigned __int8 *)dword_1802FE885,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v57);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v41 )
  {
    FreeErrorDetails(v41);
    v41 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v46);
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  v33 = &v55;
  do
  {
    --v8;
    v34 = (__int64)*--v33;
    if ( *v33 )
    {
      v35 = GetProcessHeap();
      HeapFree(v35, 0, (LPVOID)(v34 - 4));
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      *v33 = 0LL;
    }
  }
  while ( v8 );
  return (unsigned int)v10;
}
