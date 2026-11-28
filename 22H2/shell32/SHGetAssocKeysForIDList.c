/*
 * XREFs of SHGetAssocKeysForIDList @ 0x18001E7C8
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000D5FC (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 * Callees:
 *     SHGetAssocKeys @ 0x18001E850 (SHGetAssocKeys.c)
 *     SHGetUIObjectOf @ 0x18005230C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *a1, HKEY *a2)
{
  DWORD v3; // ebx
  IQueryAssociations *pqa; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (int)SHGetUIObjectOf(a1) >= 0 )
  {
    v3 = SHGetAssocKeys(pqa, a2, 0x40u);
    ((void (__fastcall *)())pqa->lpVtbl->GetKey)();
  }
  return v3;
}
