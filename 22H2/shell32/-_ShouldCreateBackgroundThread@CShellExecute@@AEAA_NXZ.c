/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18007290C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073B94 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x180071B78 (TBCContainsObject.c)
 *     AuxUlibInitialize @ 0x1800B58D0 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800D3DF0 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  char v2; // bl
  const WCHAR *v3; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v5; // rdi
  __int64 v6; // rcx
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 16) || *((_QWORD *)this + 28) || (unsigned int)TBCContainsObject((__int64)this) )
    return 0;
  if ( (*((_DWORD *)this + 46) & 0x100) != 0 && !*((_DWORD *)this + 48) )
  {
    v3 = &pszStart;
    if ( *((_QWORD *)this + 31) )
      v3 = (const WCHAR *)*((_QWORD *)this + 31);
    ExtensionW = PathFindExtensionW(v3);
    v5 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v5) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      v5 += v6 + 1;
      if ( !*v5 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) )
    return !SynchronizationHeld;
  return v2;
}
