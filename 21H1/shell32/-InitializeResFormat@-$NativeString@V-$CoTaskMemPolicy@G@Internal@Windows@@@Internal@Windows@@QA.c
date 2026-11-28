/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A85B6B
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YGJABV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABVPropVariant@wil@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x69A856C1 (-GetAggregatedCustomStatePropertyText@@YGJABV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABV.c)
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x698DBD4B (--$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __cdecl Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        int *a1,
        HINSTANCE a2,
        unsigned int a3,
        char a4)
{
  char *v4; // edi
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-34h]
  unsigned __int16 *v10; // [esp+4h] [ebp-30h]
  unsigned int v11; // [esp+10h] [ebp-24h] BYREF
  unsigned __int16 v12; // [esp+14h] [ebp-20h] BYREF
  char *v13[6]; // [esp+18h] [ebp-1Ch] BYREF
  int v14; // [esp+30h] [ebp-4h]

  v4 = 0;
  memset(v13, 0, 12);
  v14 = 0;
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a3, a2, a2, (const WCHAR **)&v11, &v12, v9, v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v13,
           (const unsigned __int16 *)v11,
           v12);
    v4 = v13[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
           a1,
           __PAIR64__(&a4, (unsigned int)v4),
           v6);
  v14 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v5;
}
