/*
 * XREFs of _IInitializeCommand_InitializeWithAssocElement@12 @ 0x69A6527D
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70218 (-_GetExecute@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IInitializeCommand_InitializeWithHKEY@12 @ 0x69A652E4 (_IInitializeCommand_InitializeWithHKEY@12.c)
 *     _IInitializeCommand_InitializeWithQuerySource@12 @ 0x69A6538C (_IInitializeCommand_InitializeWithQuerySource@12.c)
 */

int __thiscall IInitializeCommand_InitializeWithAssocElement(void *this, void *a2)
{
  int Source; // esi
  HKEY hKey; // [esp+10h] [ebp-8h] BYREF

  Source = IInitializeCommand_InitializeWithQuerySource(this, a2);
  if ( Source < 0 )
  {
    Source = AssocKeyFromElement((_DWORD **)a2, (int)&hKey);
    if ( Source >= 0 )
    {
      Source = IInitializeCommand_InitializeWithHKEY(this, (int)hKey);
      RegCloseKey(hKey);
    }
  }
  return Source;
}
