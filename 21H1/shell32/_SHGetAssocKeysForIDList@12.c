/*
 * XREFs of _SHGetAssocKeysForIDList@12 @ 0x69A72CAC
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetAssocKeys@12 @ 0x698C7340 (_SHGetAssocKeys@12.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *StackCookie, HKEY *rgKeys, int a3)
{
  DWORD v4; // edi
  IQueryAssociations *pqa; // [esp+8h] [ebp-8h] BYREF

  if ( SHGetUIObjectOf(StackCookie, (int)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &pqa) < 0 )
    return 0;
  v4 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
  ((void (__thiscall *)(HRESULT (__stdcall *)(IQueryAssociations *, ASSOCF, ASSOCKEY, LPCWSTR, HKEY *), IQueryAssociations *))pqa->lpVtbl->GetKey)(
    pqa->lpVtbl->GetKey,
    pqa);
  return v4;
}
