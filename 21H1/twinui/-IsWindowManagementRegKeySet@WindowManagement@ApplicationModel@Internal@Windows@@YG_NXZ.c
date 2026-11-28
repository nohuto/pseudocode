/*
 * XREFs of ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ @ 0x10320F77
 * Callers:
 *     ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ @ 0x10320F3C (-IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

bool Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet()
{
  bool result; // al
  DWORD pcbData; // [esp+0h] [ebp-8h] BYREF
  int pvData; // [esp+4h] [ebp-4h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\CoreUI\\Navigation\\ActivationPolicy",
         L"WindowManagementEnabled",
         0xFFFFu,
         0,
         &pvData,
         &pcbData) )
  {
    return 0;
  }
  result = 1;
  if ( pvData != 1 )
    return 0;
  return result;
}
