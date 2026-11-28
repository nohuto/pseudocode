/*
 * XREFs of ?_EnsureFolderTypeInfo@CFolderTypeDescription@@AAEJXZ @ 0x698D8518
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MAEJXZ @ 0x698D8510 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MAEJXZ.c)
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFolderTypeDescription::_EnsureFolderTypeInfo(CFolderTypeDescription *this)
{
  size_t v3; // [esp-4h] [ebp-5Ch]
  unsigned __int16 v4[40]; // [esp+4h] [ebp-54h] BYREF

  if ( *((_BYTE *)this + 1148) )
    return 0;
  LODWORD(v3) = 78;
  memset(v4, 0, v3);
  SHStringFromGUIDW((char *)this + 16, v4, 39);
  return CFolderTypeDescription::_LoadFolderTypeInfo(this, v4, 0);
}
