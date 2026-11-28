/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLData@@@@QAEHXZ @ 0x699451D2
 * Callers:
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C (-_RemoveData@CIDLNode@@IAEJH@Z.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CLinkedWalk<CIDLData>::Step(_DWORD *this)
{
  _DWORD *v1; // edx

  v1 = (_DWORD *)this[1];
  if ( v1 )
  {
    v1 = (_DWORD *)*v1;
    goto LABEL_4;
  }
  if ( *this )
  {
    v1 = *(_DWORD **)*this;
LABEL_4:
    this[1] = v1;
  }
  return v1 != 0;
}
