/*
 * XREFs of ?Init@CMRUEnumHandlers@@QAEHPBG@Z @ 0x69AB8696
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B (-Init@CEnumHandlers@@QAEHPBG@Z.c)
 * Callees:
 *     _CreateMRUListW@4 @ 0x698EEB7B (_CreateMRUListW@4.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CMRUEnumHandlers::Init@<eax>(
        CMRUEnumHandlers *this@<ecx>,
        va_list a2@<edi>,
        const unsigned __int16 *a3)
{
  int MRUListW; // eax
  _DWORD v6[6]; // [esp+8h] [ebp-22Ch] BYREF
  unsigned __int16 v7[262]; // [esp+20h] [ebp-214h] BYREF

  StringCchPrintfW(
    a2,
    v7,
    260,
    L"%s\\%s\\%s",
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
    a3,
    L"OpenWithList");
  v6[2] = 0;
  v6[5] = 0;
  v6[4] = v7;
  v6[0] = 24;
  v6[1] = 10;
  v6[3] = -2147483647;
  MRUListW = CreateMRUListW(v6);
  *(_DWORD *)this = MRUListW;
  return MRUListW != 0;
}
