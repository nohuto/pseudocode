/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UAEJPAPAG@Z @ 0x69AB6990
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5846 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 */

HRESULT __thiscall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  int v2; // ecx
  int As; // eax
  HRESULT v4; // esi
  void *v5; // eax
  void *v6; // eax
  int v8[10]; // [esp-18h] [ebp-50h] BYREF
  LPWSTR *ppsz; // [esp+10h] [ebp-28h]
  LPVOID *p_pv; // [esp+14h] [ebp-24h]
  LPITEMIDLIST v11; // [esp+18h] [ebp-20h] BYREF
  char v12; // [esp+1Ch] [ebp-1Ch]
  int v13; // [esp+20h] [ebp-18h] BYREF
  LPVOID pv; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  ppsz = a2;
  *a2 = 0;
  v2 = *((_DWORD *)this + 10);
  v13 = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  v15 = 2;
  pv = 0;
  v11 = 0;
  p_pv = &pv;
  v12 = 1;
  qmemcpy(v8, PKEY_PropApply_ItemIDList, 0x14u);
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
         &v13,
         v8[0],
         v8[1],
         v8[2],
         v8[3],
         v8[4],
         &v11);
  LOBYTE(v15) = 1;
  v4 = As;
  if ( v12 )
  {
    v5 = *p_pv;
    *p_pv = v11;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 >= 0 )
    v4 = DisplayNameOfAsString(
           (const ITEMIDLIST *)pv,
           0,
           (struct IShellFolder *)1,
           ppsz,
           v8[6],
           (unsigned __int16 **)v8[7]);
  LOBYTE(v15) = 0;
  v6 = pv;
  pv = 0;
  if ( v6 )
    CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v13);
  return v4;
}
