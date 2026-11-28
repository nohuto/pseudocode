/*
 * XREFs of ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AAEXXZ @ 0x69BB468A (-_RemoveFolders@CResultsFolder@@AAEXXZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLData@@@@QAEHXZ @ 0x699451D2 (-Step@-$CLinkedWalk@VCIDLData@@@@QAEHXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC (--_G-$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QAEXXZ @ 0x69AAF26E (-Delete@-$CLinkedWalk@VCIDLData@@@@QAEXXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QAEPAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x69AB0A7D (-Remove@-$CLinkedWalk@VCIDLNode@@@@QAEPAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 */

int __thiscall CIDLNode::_RemoveAll(CIDLNode *this)
{
  CIDLNode *v2; // ecx
  LPVOID *v3; // eax
  int v4; // ecx
  unsigned int **v5; // ecx
  int *v7; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+Ch] [ebp-Ch]
  _DWORD v9[2]; // [esp+10h] [ebp-8h] BYREF

  v8 = 0;
  v9[1] = 0;
  v7 = (int *)((char *)this + 16);
  v9[0] = (char *)this + 20;
  while ( CLinkedWalk<CIDLNode>::Step(&v7) )
  {
    if ( v8 )
      v2 = (CIDLNode *)(v8 + 4);
    else
      v2 = 0;
    CIDLNode::_RemoveAll(v2);
    v3 = (LPVOID *)CLinkedWalk<CIDLNode>::Remove((unsigned int **)&v7);
    if ( v3 )
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(v3, v4);
  }
  while ( CLinkedWalk<CIDLData>::Step(v9) )
    CLinkedWalk<CIDLData>::Delete(v5);
  *((_DWORD *)this + 6) = 0;
  return 0;
}
