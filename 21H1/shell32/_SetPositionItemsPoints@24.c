/*
 * XREFs of _SetPositionItemsPoints@24 @ 0x69C0BA48
 * Callers:
 *     ?_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z @ 0x69A51828 (-_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QAEXXZ @ 0x69C077A5 (-AddDragPointsToDataObj@CItemPositioning@@QAEXXZ.c)
 */

void __userpurge SetPositionItemsPoints(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        unsigned int a4@<esi>,
        int a5,
        int a6,
        int a7,
        int a8)
{
  _DWORD v8[7]; // [esp+0h] [ebp-1Ch] BYREF

  v8[1] = 0;
  v8[3] = a5;
  v8[4] = a7;
  v8[0] = a2;
  v8[5] = a6;
  v8[2] = a1;
  v8[6] = a8;
  CItemPositioning::AddDragPointsToDataObj((CItemPositioning *)v8, a3, a4);
}
