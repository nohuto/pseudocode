/*
 * XREFs of ?GetRequiredExplicitAclSize@CAceList@@QAEKPAX@Z @ 0x69A93148
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z @ 0x69A92FEE (-GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z.c)
 * Callees:
 *     ?_GetRequiredExplictAclSize@CAceList@@AAEKPAXAAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x69A94C7A (-_GetRequiredExplictAclSize@CAceList@@AAEKPAXAAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce.c)
 */

int __thiscall CAceList::GetRequiredExplicitAclSize(CAceList *this, void *a2)
{
  int v3; // esi
  int v4; // ecx
  int v5; // esi

  v3 = CAceList::_GetRequiredExplictAclSize(this, this) + 8;
  v5 = CAceList::_GetRequiredExplictAclSize(v4, (char *)this + 4) + v3;
  if ( !*((_DWORD *)this + 3) && !*((_DWORD *)this + 4) )
    v5 += CAceList::_GetRequiredExplictAclSize((char *)this + 8, (char *)this + 8);
  return v5;
}
