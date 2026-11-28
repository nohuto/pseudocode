/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x10222062
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222C59 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 *     ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900 (-_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x101A9925 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 */

int Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        int a1,
        const void *a2,
        ...)
{
  int v2; // ecx
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_a5baf0a5a672904cd7917dcd5ce5e976_>(
           a1,
           a2,
           (int)va,
           v2);
}
