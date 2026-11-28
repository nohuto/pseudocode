/*
 * XREFs of ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1021CACB
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact@345@PAUIContactsListManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021D81E (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QA.c)
 *     _lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator() @ 0x1022507A (_lambda_92586f8f080d5c7c7876aa0e7b3b066c_--operator().c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10226C28 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z @ 0x104060A6 (-_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@Z @ 0x1021A816 (--$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
        int a1,
        HMODULE a2,
        unsigned int a3,
        ...)
{
  HINSTANCE v3; // ecx
  const void *v4; // edi
  signed int v5; // esi
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v10; // [esp+4h] [ebp-18h]
  _DWORD v11[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+18h] [ebp-4h] BYREF
  va_list va; // [esp+30h] [ebp+14h] BYREF

  va_start(va, a3);
  v4 = 0;
  v5 = -2147467259;
  memset(v11, 0, sizeof(v11));
  if ( Windows::Internal::ResourceString::FindAndSize(a3, a2, v3, (const WCHAR **)&v12, &v13, v9, v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(v11, v12, v13);
    v4 = (const void *)v11[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_0e8bda52f8dae1b2226a749ff7487562_>(
           a1,
           v4,
           va,
           v6);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v11);
  return v5;
}
