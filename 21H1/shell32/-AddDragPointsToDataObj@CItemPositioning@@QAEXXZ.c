/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5
 * Callers:
 *     _SetPositionItemsPoints@24 @ 0x69C0BA48 (_SetPositionItemsPoints@24.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z @ 0x698B310F (-DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z.c)
 *     ?_ComputeOffsets@CItemPositioning@@AAEHPAUtagPOINT@@@Z @ 0x69C08E14 (-_ComputeOffsets@CItemPositioning@@AAEHPAUtagPOINT@@@Z.c)
 *     ?_OffsetPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0AEC3 (-_OffsetPoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0B33D (-_ScaleIfNeeded@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_ShouldPositionItems@CItemPositioning@@AAEHXZ @ 0x69C0B3FB (-_ShouldPositionItems@CItemPositioning@@AAEHXZ.c)
 */

void __usercall CItemPositioning::AddDragPointsToDataObj(
        CItemPositioning *this@<ecx>,
        int a2@<edi>,
        unsigned int a3@<esi>)
{
  struct tagPOINT *v4; // eax
  struct tagPOINT *v5; // edi
  CItemPositioning *v6; // ecx
  SIZE_T v7; // [esp-8h] [ebp-Ch]
  void *v8; // [esp-4h] [ebp-8h]

  if ( CItemPositioning::_ShouldPositionItems(this) )
  {
    HIDWORD(v7) = a2;
    LODWORD(v7) = 8 * *((_DWORD *)this + 3) + 8;
    v4 = (struct tagPOINT *)GlobalAlloc(0x40u, v7);
    v5 = v4;
    if ( v4 )
    {
      if ( !CItemPositioning::_ComputeOffsets(this, v4)
        || (CItemPositioning::_OffsetPoints(this, v5 + 1),
            CItemPositioning::_ScaleIfNeeded(v6, v5 + 1),
            DataObj_SetGlobal(word_69D42808, *((CIDLDataObj **)this + 4), (struct IDataObject *)v5, a3, v8) < 0) )
      {
        GlobalFree(v5);
      }
    }
  }
}
