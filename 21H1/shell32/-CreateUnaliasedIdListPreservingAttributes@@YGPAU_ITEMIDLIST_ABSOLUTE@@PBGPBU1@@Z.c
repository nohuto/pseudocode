/*
 * XREFs of ?CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z @ 0x69990BD6
 * Callers:
 *     ?_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z @ 0x6993E7E0 (-_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z @ 0x698D4A10 (-GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CreateUnaliasedIdListPreservingAttributes(
        const WCHAR *a1,
        const ITEMIDLIST *a2)
{
  int v2; // edi
  int v5; // ecx
  size_t v7; // [esp-4h] [ebp-274h]
  LPCITEMIDLIST pidl2; // [esp+10h] [ebp-260h] BYREF
  LPCITEMIDLIST pidl1[150]; // [esp+14h] [ebp-25Ch] BYREF

  v2 = 0;
  LODWORD(v7) = 588;
  pidl1[0] = 0;
  pidl2 = 0;
  memset(&pidl1[2], 0, v7);
  pidl1[1] = (LPCITEMIDLIST)16;
  if ( GetUnaliasedIDList(a2, (LPITEMIDLIST *)&pidl2) >= 0 )
  {
    if ( SHSimpleIDListFromFindDataAndFlags(a1, v5, (LPITEMIDLIST *)pidl1) < 0 )
    {
      CoTaskMemFree((LPVOID)pidl2);
      return (struct _ITEMIDLIST_ABSOLUTE *)v2;
    }
    if ( !ILIsEqual(pidl1[0], pidl2) )
    {
      CoTaskMemFree((LPVOID)pidl2);
      return (struct _ITEMIDLIST_ABSOLUTE *)pidl1[0];
    }
    CoTaskMemFree((LPVOID)pidl1[0]);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
}
