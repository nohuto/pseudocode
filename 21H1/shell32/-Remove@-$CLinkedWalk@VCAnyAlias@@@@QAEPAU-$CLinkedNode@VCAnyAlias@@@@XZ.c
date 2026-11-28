/*
 * XREFs of ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QAEPAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x698E7859
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QAEXXZ @ 0x69AB33CB (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QAEXXZ.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QAEXPBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x69AB4135 (-Remove@-$CLinkedList@VCAnyAlias@@@@QAEXPBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CLinkedWalk<CAnyAlias>::Remove(unsigned int **this)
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
