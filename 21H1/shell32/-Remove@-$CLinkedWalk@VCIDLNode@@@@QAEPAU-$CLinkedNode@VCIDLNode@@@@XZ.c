/*
 * XREFs of ?Remove@?$CLinkedWalk@VCIDLNode@@@@QAEPAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x69AB0A7D
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980 (-_FreshenKids@CIDLNode@@IAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QAEXXZ @ 0x69AAF282 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QAEXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CLinkedWalk<CIDLNode>::Remove(unsigned int **this)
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
