/*
 * XREFs of ?AddItem@?$CStringHashTable@PAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBGABQAUNewMenuEntry@@@Z @ 0x69C713A2
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAUNewMenuEntry@@PAPAU2@@Z @ 0x69C725C7 (-_AddUpdateItem@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 */

HRESULT __stdcall CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
        LPCWSTR *a1,
        int a2)
{
  int v2; // ecx
  HRESULT updated; // esi
  LPWSTR v5; // [esp+8h] [ebp-Ch] BYREF
  LPWSTR ppwsz; // [esp+Ch] [ebp-8h] BYREF

  ppwsz = 0;
  updated = SHStrDupW(*a1, &ppwsz);
  if ( updated >= 0 )
  {
    v5 = ppwsz;
    updated = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                1,
                &v5,
                a2,
                v2);
    if ( updated < 0 )
      CoTaskMemFree(ppwsz);
  }
  return updated;
}
