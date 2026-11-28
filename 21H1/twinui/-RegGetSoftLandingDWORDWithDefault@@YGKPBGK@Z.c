/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YGKPBGK@Z @ 0x1039552D
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 *     ?IsSoftLandingSupported@@YG_NXZ @ 0x103950B0 (-IsSoftLandingSupported@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall RegGetSoftLandingDWORDWithDefault(const WCHAR *a1, int a2)
{
  bool v3; // zf
  unsigned int result; // eax
  unsigned int pvData; // [esp+4h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-4h] BYREF

  pcbData = 4;
  v3 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
         a1,
         0x18u,
         0,
         &pvData,
         &pcbData) == 0;
  result = pvData;
  if ( !v3 )
    return a2;
  return result;
}
