/*
 * XREFs of ?_AddExplicitAceToDpa@CAceList@@AAEJAAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAVCAce@@@Z @ 0x69A94443
 * Callers:
 *     ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174 (-_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AAEPAVCAce@@AAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPBV2@@Z @ 0x69959859 (-s_FindAce@CAceList@@AAEPAVCAce@@AAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPB.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CAceList::_AddExplicitAceToDpa@<eax>(int a1@<edi>, HDPA *a2, struct CAce *a3)
{
  PSID *Ace; // eax
  int v4; // ecx

  Ace = CAceList::s_FindAce(a1, a2, 0, 255, a3);
  if ( !Ace )
    return CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a2, a3, v4);
  if ( a3 )
    Ace[1] = (PSID)(*((_DWORD *)a3 + 1) | (unsigned int)Ace[1]);
  return 1;
}
