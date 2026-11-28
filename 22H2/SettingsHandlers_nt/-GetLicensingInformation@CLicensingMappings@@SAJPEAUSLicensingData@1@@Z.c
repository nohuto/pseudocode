/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180088330
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800876B4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800881C4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180203CC8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18020416C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802042CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180207B28 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // r14d
  int v7; // eax
  int v8; // eax
  int v9; // r10d
  __int16 v10; // ax
  int v11; // esi
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15[3]; // [rsp+24h] [rbp-DCh] BYREF
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v18; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+74h] [rbp-8Ch]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  _DWORD Src[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v29[6]; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int16 v30[260]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v31[260]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v32[260]; // [rsp+4B8h] [rbp+3B8h] BYREF
  int v33; // [rsp+6C0h] [rbp+5C0h]
  int v34; // [rsp+6C4h] [rbp+5C4h]
  BOOL v35; // [rsp+6C8h] [rbp+5C8h]
  int v36; // [rsp+6CCh] [rbp+5CCh]
  BOOL v37; // [rsp+6D0h] [rbp+5D0h]
  int v38; // [rsp+6D4h] [rbp+5D4h]

  v2 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v14);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v16) >= 0 )
    v5 = v23;
  memset_0(Src, 0, 0x648uLL);
  v35 = v5 == 1;
  if ( v14 || (v33 = 1, v5 != 2) )
    v33 = 0;
  Src[2] = v16;
  v6 = v25;
  Src[1] = v25;
  if ( v21 )
  {
    v7 = StringCchCopyW((char *)v29, 6LL, (char *)v21);
    v3 = v7;
    if ( v7 < 0 )
      goto LABEL_10;
  }
  if ( v20 && (v7 = StringCchCopyW((char *)v30, 260LL, (char *)v20), v3 = v7, v7 < 0)
    || v19 && (v7 = StringCchCopyW((char *)v31, 260LL, (char *)v19), v3 = v7, v7 < 0)
    || v18 && (v7 = StringCchCopyW((char *)v32, 260LL, (char *)v18), v3 = v7, v7 < 0) )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  else
  {
    if ( (unsigned int)(v6 - 4) <= 1 || (v8 = _o__wcsicmp(v22, L"Volume:GVLK"), v36 = 0, !v8) )
      v36 = 1;
    if ( (int)CProviderUtils::GetLastActivationError(v15) >= 0 && v15[0] < 0 )
    {
      CErrorMapping::MapActivationResultToErrorType(v15[0], (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
      if ( v36 )
      {
        if ( v9 == -2147156974 || v9 == -2147024773 )
          goto LABEL_32;
        v10 = HIWORD(v9) & 0x1FFF;
        if ( (HIWORD(v9) & 0x1FFF) == 0xC
          || v10 == 25
          || v10 == 885
          || v9 == -2147024883
          || (v11 = 0, (unsigned int)(v9 + 2147012896) <= 0xBF) )
        {
          v11 = 1;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v3 = 0;
        if ( v11 )
LABEL_32:
          Src[0] = 19;
      }
    }
    v37 = v6 == 8;
    if ( HIDWORD(v26) )
    {
      if ( SHIDWORD(v26) > 0 )
      {
        v12 = 0LL;
        while ( *(_DWORD *)(v12 + v27) != 2 )
        {
          ++v2;
          v12 += 4LL;
          if ( v2 >= SHIDWORD(v26) )
            goto LABEL_41;
        }
        v34 = 1;
      }
    }
    else
    {
      v34 = 0;
    }
LABEL_41:
    v38 = v24;
    memcpy_0(a1, Src, 0x648uLL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v16);
  return v3;
}
