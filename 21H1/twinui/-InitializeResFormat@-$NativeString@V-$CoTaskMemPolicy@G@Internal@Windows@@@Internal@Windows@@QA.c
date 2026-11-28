/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1023EF5A
 * Callers:
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z @ 0x1023EDFE (-GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UAGJPBG@Z @ 0x10240A80 (-SetEnterpriseId@BadgeWindowAccessibility@@UAGJPBG@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AAEJXZ @ 0x102C732A (-_SetDialogTitle@CLockScreenConsentDialog@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x100B6D60 (--$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        int a1,
        HMODULE a2,
        unsigned int a3,
        ...)
{
  HINSTANCE v3; // ecx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-30h]
  unsigned __int16 *v10; // [esp+4h] [ebp-2Ch]
  _DWORD v11[3]; // [esp+10h] [ebp-20h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 v13[6]; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]
  va_list va; // [esp+44h] [ebp+14h] BYREF

  va_start(va, a3);
  v4 = 0;
  memset(v11, 0, sizeof(v11));
  v14 = 0;
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a3, a2, v3, (const WCHAR **)&v12, v13, v9, v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v11,
           (unsigned __int16 *)v12,
           v13[0]);
    v4 = v11[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
           a1,
           v4,
           (wchar_t *)va,
           v6);
  v14 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
  return v5;
}
