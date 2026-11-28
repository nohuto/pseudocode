/*
 * XREFs of ?GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A953F
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E301F (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 */

HRESULT __fastcall StoreFrontHelperUtils::GetFamilyNameFromPackageFullName(int a1, HSTRING *a2)
{
  int PackageInfoFromPackageFullName; // eax
  void *v4; // edi
  HRESULT v5; // esi
  unsigned int v7; // [esp+0h] [ebp-18h]
  unsigned int *v8; // [esp+4h] [ebp-14h]
  struct PACKAGE_INFO **v9; // [esp+8h] [ebp-10h]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  v11 = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     (CallerIdentity *)&v11,
                                     (const unsigned __int16 *)&pv,
                                     v7,
                                     v8,
                                     v9);
  v4 = pv;
  v5 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(a2, (const WCHAR **)pv + 4, (int)pv);
  CoTaskMemFree(v4);
  if ( v5 < 0 )
    StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v5);
  return v5;
}
