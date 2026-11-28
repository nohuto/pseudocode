/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930 (-_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnCommand@CISFBand@@MAEJIJ@Z @ 0x69CD0140 (-_OnCommand@CISFBand@@MAEJIJ@Z.c)
 *     ?_OnDragBegin@CISFBand@@MAEXHK@Z @ 0x69CD0210 (-_OnDragBegin@CISFBand@@MAEXHK@Z.c)
 *     ?_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD0400 (-_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?GetObjectDDT@CSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CD7440 (-GetObjectDDT@CSFToolbar@@UAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50 (-_OnContextMenu@CSFToolbar@@MAEJIJ@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MAEXHK@Z @ 0x69CDA010 (-_OnDragBegin@CSFToolbar@@MAEXHK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0 (-_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z @ 0x69CDAA9C (-_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MAEJHH@Z @ 0x69CDB370 (-v_OnOpen@CSFToolbar@@MAEJHH@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE3FB0 (-_DeleteItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?_OnDragBegin@CMenuSFToolbar@@MAEXHK@Z @ 0x69CE4FF0 (-_OnDragBegin@CMenuSFToolbar@@MAEXHK@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 */

struct _ITEMID_CHILD *__thiscall CSFToolbar::_IDToPidl(CSFToolbar *this, unsigned int a2, int *a3)
{
  char *v3; // esi
  struct IBDATA *v4; // eax
  IBDATA *v5; // edi
  unsigned __int16 **v6; // ecx
  unsigned __int16 *v7; // ecx

  v3 = 0;
  v4 = CSFToolbar::_IDToPibData(this, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = (unsigned __int16 **)*((_DWORD *)v4 + 4);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v7 )
      v3 = ILCloneCB(*v7, v7, 0);
    IBDATA::Release(v5);
  }
  return (struct _ITEMID_CHILD *)v3;
}
