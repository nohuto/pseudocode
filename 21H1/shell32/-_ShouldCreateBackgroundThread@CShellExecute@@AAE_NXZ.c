/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     _AuxUlibInitialize@0 @ 0x69905232 (_AuxUlibInitialize@0.c)
 *     _AuxUlibIsDLLSynchronizationHeld@4 @ 0x69905384 (_AuxUlibIsDLLSynchronizationHeld@4.c)
 *     _TBCContainsObject@4 @ 0x699068AD (_TBCContainsObject@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  char v2; // bl
  const WCHAR *v4; // eax
  const WCHAR *ExtensionW; // eax
  BOOL *v6; // [esp+0h] [ebp-10h]

  v2 = 1;
  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 34) )
    return 0;
  if ( TBCContainsObject() )
    return 0;
  if ( (*((_DWORD *)this + 25) & 0x100) == 0 || *((_DWORD *)this + 27) )
    goto LABEL_17;
  v4 = (const WCHAR *)*((_DWORD *)this + 37);
  if ( !v4 )
    v4 = &pszSubIdList;
  ExtensionW = PathFindExtensionW(v4);
  if ( OnExtList(L".cmd", ExtensionW) )
    return 0;
LABEL_17:
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(v6) )
    return 1;
  return v2;
}
