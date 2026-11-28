/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement @ 0x18001D1E4
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001D100 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithHKEY @ 0x18001D26C (IInitializeCommand_InitializeWithHKEY.c)
 *     IInitializeCommand_InitializeWithQuerySource @ 0x18001D334 (IInitializeCommand_InitializeWithQuerySource.c)
 *     AssocKeyFromElement @ 0x18006C60C (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  int Source; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  Source = IInitializeCommand_InitializeWithQuerySource();
  if ( Source < 0 )
  {
    Source = AssocKeyFromElement(a3, v6, &hKey);
    if ( Source >= 0 )
    {
      Source = IInitializeCommand_InitializeWithHKEY(a1, a2, hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)Source;
}
