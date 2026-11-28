/*
 * XREFs of ?_EnsureImmersiveServiceProvider@COperationStatusService@@AAEJXZ @ 0x69B2485E
 * Callers:
 *     ?_IsLauncherHidden@COperationStatusService@@AAE_NXZ @ 0x69B26FEA (-_IsLauncherHidden@COperationStatusService@@AAE_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AAE_NXZ @ 0x69B27158 (-_IsSystemInDesktopMode@COperationStatusService@@AAE_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall COperationStatusService::_EnsureImmersiveServiceProvider(COperationStatusService *this)
{
  LPVOID *v1; // ecx
  HRESULT result; // eax

  v1 = (LPVOID *)((char *)this + 224);
  result = 0;
  if ( !*v1 )
    return CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, v1);
  return result;
}
