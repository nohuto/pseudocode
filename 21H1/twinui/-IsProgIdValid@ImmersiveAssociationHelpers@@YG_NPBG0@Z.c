/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YG_NPBG0@Z @ 0x103D34C3
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2464 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2511 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ImmersiveAssociationHelpers::IsProgIdValid(const WCHAR *a1, const WCHAR *a2)
{
  bool v2; // bl
  HKEY v5; // eax
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  phkResult = 0;
  if ( CompareStringOrdinal(a1, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(a1, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(a1, -1, a2, -1, 0) != 2 )
  {
    v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, a1, 0, 0x20019u, &phkResult) == 0;
  }
  v5 = phkResult;
  phkResult = 0;
  if ( v5 )
    RegCloseKey(v5);
  return v2;
}
