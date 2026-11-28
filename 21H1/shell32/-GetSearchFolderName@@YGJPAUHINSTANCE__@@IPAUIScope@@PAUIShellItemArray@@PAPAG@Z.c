/*
 * XREFs of ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E
 * Callers:
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z @ 0x69A4A269 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z @ 0x69A8B660 (-OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     _GetNameAndScopeFromFolderWithSearchRoot@28 @ 0x69A8D18B (_GetNameAndScopeFromFolderWithSearchRoot@28.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 *     ?_IsScopeSearchHome@@YGHPAUIScope@@@Z @ 0x69A4EE62 (-_IsScopeSearchHome@@YGHPAUIScope@@@Z.c)
 */

int __userpurge GetSearchFolderName@<eax>(
        HINSTANCE a1@<ecx>,
        HINSTANCE a2,
        unsigned int a3,
        char **a4,
        struct IShellItemArray *a5,
        unsigned __int16 **a6)
{
  int v6; // esi
  unsigned int v7; // kr04_4
  int v8; // eax
  unsigned int v9; // kr00_4
  struct IScope *v11; // [esp-10h] [ebp-64Ch]
  struct IShellItemArray *v12; // [esp-Ch] [ebp-648h]
  unsigned int v13; // [esp-8h] [ebp-644h]
  enum _SIGDN v14; // [esp+0h] [ebp-63Ch]
  struct IScope *v15; // [esp+0h] [ebp-63Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-638h]
  LPVOID pv; // [esp+14h] [ebp-628h] BYREF
  unsigned __int16 v19[520]; // [esp+18h] [ebp-624h] BYREF
  WCHAR Buffer[262]; // [esp+428h] [ebp-214h] BYREF

  *a4 = 0;
  v6 = SHDisplayNameFromScopeAndSubQueries(v11, v12, v13, (unsigned int)&pv, v14, v16);
  if ( v6 >= 0 )
  {
    if ( _IsScopeSearchHome(v15) )
    {
      v7 = wcslen((const unsigned __int16 *)pv);
      v8 = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)pv, v7, v7, a4);
    }
    else
    {
      if ( !LoadStringW(a1, 0x8554u, Buffer, 260) )
      {
        v6 = -2147467259;
LABEL_8:
        CoTaskMemFree(pv);
        return v6;
      }
      StringCchPrintfW((va_list)a2, v19, 520, Buffer, pv);
      v9 = wcslen(v19);
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v9, v9, a4);
    }
    v6 = v8;
    goto LABEL_8;
  }
  return v6;
}
