/*
 * XREFs of ?Release@CFolderOptionsPsx@@UAGKXZ @ 0x69C7D1C0
 * Callers:
 *     ?Release@CFolderOptionsPsx@@W3AGKXZ @ 0x699B36A0 (-Release@CFolderOptionsPsx@@W3AGKXZ.c)
 *     ?Release@CFolderOptionsPsx@@W7AGKXZ @ 0x699B36B0 (-Release@CFolderOptionsPsx@@W7AGKXZ.c)
 *     ?AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7CFD0 (-AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?PropCallback@CFolderOptionsPsx@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C7D180 (-PropCallback@CFolderOptionsPsx@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     _CFolderOptionsPsx_CreateInstance@12 @ 0x69C7D1F0 (_CFolderOptionsPsx_CreateInstance@12.c)
 * Callees:
 *     ??_ECFolderOptionsPsx@@EAEPAXI@Z @ 0x69C7CFA0 (--_ECFolderOptionsPsx@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CFolderOptionsPsx::Release(CFolderOptionsPsx *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFolderOptionsPsx::`vector deleting destructor'(this, 1);
  return v1;
}
