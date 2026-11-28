/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69BD2B38
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x69BD0BEF (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 */

int __usercall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat@<eax>(
        int a1@<esi>,
        int a2,
        unsigned __int16 *a3,
        ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a3);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_12e2efe83ec25c3ae4a3d375c581bc11_>(
           a2,
           a1,
           a3,
           (unsigned int)va,
           a2);
}
