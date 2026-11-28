/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x103D44C6
 * Callers:
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z @ 0x103D431F (-GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x103D3F8A (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 */

unsigned int *__usercall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<esi>,
        int *a3,
        unsigned __int16 *a4,
        ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a4);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_12e2efe83ec25c3ae4a3d375c581bc11_>(
           a3,
           a2,
           a4,
           (unsigned int)va,
           a1);
}
