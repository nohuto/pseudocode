/*
 * XREFs of ?SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z @ 0x69A93EC9
 * Callers:
 *     ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A (-_ApplyPassiveFTP@@YGXXZ.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AAEPAVCAce@@AAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPBV2@@Z @ 0x69959859 (-s_FindAce@CAceList@@AAEPAVCAce@@AAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PAXEPB.c)
 *     ??_GCAce@@QAEPAXI@Z @ 0x69970257 (--_GCAce@@QAEPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z @ 0x69A92EEF (-CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z.c)
 */

int __userpurge CAceList::SetExplicitAllowAce@<eax>(
        HDPA *this@<ecx>,
        int a2@<edi>,
        PSID pSid2,
        unsigned int a4,
        unsigned __int8 a5)
{
  int appended; // esi
  HDPA *v6; // ebx
  PSID *Ace; // eax
  void *v8; // ecx
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned __int8 v12; // [esp+0h] [ebp-Ch]
  struct CAce **v13; // [esp+4h] [ebp-8h]
  void *p; // [esp+8h] [ebp-4h] BYREF

  appended = 0;
  v6 = this + 1;
  Ace = CAceList::s_FindAce(a2, this + 1, pSid2, 4, 0);
  p = Ace;
  if ( Ace )
  {
    Ace[1] = (PSID)131097;
  }
  else
  {
    appended = CAce::CreateInstance(pSid2, v8, (unsigned int)v8, &p, v12, v13);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v6, p, v9);
      if ( appended < 0 )
      {
        if ( p )
          CAce::`scalar deleting destructor'((HLOCAL *)p, v10);
      }
    }
  }
  return appended;
}
