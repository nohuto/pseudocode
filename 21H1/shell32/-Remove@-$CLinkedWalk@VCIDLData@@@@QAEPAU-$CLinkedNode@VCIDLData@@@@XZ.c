/*
 * XREFs of ?Remove@?$CLinkedWalk@VCIDLData@@@@QAEPAU?$CLinkedNode@VCIDLData@@@@XZ @ 0x699451F0
 * Callers:
 *     ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C (-_RemoveData@CIDLNode@@IAEJH@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QAEXXZ @ 0x69AAF26E (-Delete@-$CLinkedWalk@VCIDLData@@@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CLinkedWalk<CIDLData>::Remove(unsigned int **this)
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
