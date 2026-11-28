/*
 * XREFs of ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18012F370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x18041B70C (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18041BA5C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall LaunchSpotlightHotspotHandler::Initialize(
        DWORD *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  _QWORD *v5; // r15
  unsigned int v6; // edi
  __int64 v7; // rdx
  bool v8; // al
  unsigned __int8 v9; // al
  DWORD v11; // [rsp+30h] [rbp-49h] BYREF
  DWORD v12; // [rsp+34h] [rbp-45h] BYREF
  PWSTR value; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h]
  __int64 v15; // [rsp+48h] [rbp-31h]
  PWSTR v16; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  PWSTR v19; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  PWSTR v22; // [rsp+80h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+Fh]
  __int64 v24; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = this + 38;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 38));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 44));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 50));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 56));
  v6 = 0;
  value = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
    v14 = -1LL;
    v15 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", &value);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", &v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", &v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"action", &v16);
    PSPropertyBag_ReadDWORD(a3, L"interaction", this + 62);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d edgeUI=%ws",
      v22,
      v19,
      v16,
      this[62],
      value);
    if ( v22 && *v22 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(this + 44, &v22);
    if ( v19 && *v19 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(this + 50, &v19);
    if ( v16 && *v16 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(this + 56, &v16);
    v11 = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &v11);
    *((_BYTE *)this + 253) = v11 != 0;
    v12 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v12);
    v8 = v12 != 0;
    *((_BYTE *)this + 254) = v12 != 0;
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize next=%d interactiondisabled=%d",
      *((unsigned __int8 *)this + 253),
      v8);
    if ( value && *value && lstrcmpW(value, L"iriscreative") )
    {
      *((_BYTE *)this + 252) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&value);
      if ( !value || !*value )
      {
        v7 = 253LL;
        goto LABEL_19;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(v5, &value);
      v9 = *((_BYTE *)this + 252);
    }
    else
    {
      v9 = 1;
      *((_BYTE *)this + 252) = 1;
    }
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize m_isCloudContent=%d m_edgeUri=%ws",
      v9,
      *v5);
    goto LABEL_22;
  }
  v7 = 204LL;
LABEL_19:
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)0x80070057LL);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  return v6;
}
