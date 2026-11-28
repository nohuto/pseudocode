/*
 * XREFs of ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x6993C16E (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCRegisteredClient@@.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEXXZ @ 0x69AB33B9 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ @ 0x69AB33DD (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CLinkedWalk<CRegisteredClient>::Remove(unsigned int **this)
{
  unsigned int *v2; // edi
  __int64 v3; // rax
  unsigned int *v4; // ecx
  unsigned int v5; // ecx

  v2 = *this;
  v3 = **this;
  if ( (_DWORD)v3 )
  {
    v4 = this[1];
    while ( (unsigned int *)v3 != v4 )
    {
      HIDWORD(v3) = v3;
      LODWORD(v3) = *(_DWORD *)v3;
      if ( !(_DWORD)v3 )
        return v3;
    }
    v5 = *v4;
    if ( HIDWORD(v3) )
      *(_DWORD *)HIDWORD(v3) = v5;
    else
      *v2 = v5;
    *this[1] = 0;
    this[1] = (unsigned int *)HIDWORD(v3);
  }
  return v3;
}
