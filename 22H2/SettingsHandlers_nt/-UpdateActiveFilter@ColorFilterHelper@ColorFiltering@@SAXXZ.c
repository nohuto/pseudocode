/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1801DA6A4
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001CD4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18005B4D4 (-Provider@AccessibilitySettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1801DA540 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801DAA30 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x1801DABA8 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  char v0; // bl
  HKEY v1; // rdi
  HKEY v2; // rsi
  int v3; // eax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v6; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v7; // rcx
  const struct _tlgProvider_t *v8; // r8
  __int64 v9; // r9
  BYTE Data[4]; // [rsp+38h] [rbp-49h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-45h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-41h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-39h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-31h] BYREF
  __int128 v15; // [rsp+58h] [rbp-29h] BYREF
  __int128 v16; // [rsp+68h] [rbp-19h]
  __int128 v17; // [rsp+78h] [rbp-9h]
  __int128 v18; // [rsp+88h] [rbp+7h]
  __int128 v19; // [rsp+98h] [rbp+17h]
  __int128 v20; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B8h] [rbp+37h]

  *(_DWORD *)Data = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    v0 = 1;
    v1 = 0LL;
    hKey = 0LL;
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
           0,
           1u,
           &hKey) )
    {
      goto LABEL_12;
    }
    v1 = hKey;
    cbData = 4;
    if ( RegQueryValueExW(hKey, L"FilterType", 0LL, &Type, Data, &cbData) || Type != 4 )
    {
      phkResult = 0LL;
      if ( RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 0, 1u, &phkResult) )
        goto LABEL_12;
      v2 = phkResult;
      Type = 4;
      if ( !RegQueryValueExW(phkResult, L"FilterType", 0LL, &cbData, Data, &Type) && cbData == 4 )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(*(unsigned int *)Data);
      }
      if ( v2 )
        RegCloseKey(v2);
      if ( v0 )
LABEL_12:
        *(_DWORD *)Data = 0;
    }
    if ( v1 )
      RegCloseKey(v1);
  }
  switch ( *(_DWORD *)Data )
  {
    case 0:
      v3 = 1065353216;
      v15 = ColorFiltering::Filters::Greyscale;
      v16 = xmmword_1802D6B30;
      v17 = xmmword_1802D6B40;
      v4 = xmmword_1802D6B60;
      v18 = xmmword_1802D6B50;
      v5 = xmmword_1802D6B70;
      goto LABEL_29;
    case 1:
      v3 = 1065353216;
      v15 = ColorFiltering::Filters::InvertFilter;
      v16 = xmmword_1802D6AC0;
      v17 = xmmword_1802D6AD0;
      v4 = xmmword_1802D6AF0;
      v18 = xmmword_1802D6AE0;
      v5 = xmmword_1802D6B00;
      goto LABEL_29;
    case 2:
      v3 = 1065353216;
      v15 = ColorFiltering::Filters::GreyscaleInvert;
      v16 = xmmword_1802D6A50;
      v17 = xmmword_1802D6A60;
      v4 = xmmword_1802D6A80;
      v18 = xmmword_1802D6A70;
      v5 = xmmword_1802D6A90;
      goto LABEL_29;
    case 3:
      v6 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaGain;
      v7 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaAppearance;
      break;
    case 4:
      v6 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaGain;
      v7 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaAppearance;
      break;
    case 5:
      v6 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaGain;
      v7 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaAppearance;
      break;
    default:
      v3 = dword_1803426F0;
      v15 = ColorFiltering::Filters::PassthroughFilter;
      v16 = xmmword_1803426A0;
      v17 = xmmword_1803426B0;
      v4 = xmmword_1803426D0;
      v18 = xmmword_1803426C0;
      v5 = xmmword_1803426E0;
LABEL_29:
      v21 = v3;
      v20 = v5;
      v19 = v4;
      goto LABEL_30;
  }
  ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(v7, v6, (struct _MAGN_COLOR_TRANSFORM *)&v15);
LABEL_30:
  SetDesktopColorTransform(&v15);
  v8 = AccessibilitySettingsTraceLogging::Provider();
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
  {
    Type = *(_DWORD *)Data;
    phkResult = (HKEY)0x2000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v8,
      byte_1802FCC9F,
      (__int64)v8,
      v9,
      (__int64)&Type,
      (__int64)&phkResult);
  }
}
