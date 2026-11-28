/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AAEHPAUIShellItem@@@Z @ 0x69BA6712
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@PAIH@Z @ 0x69BA663C (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVAR.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  struct IShellItem *v2; // esi
  CAppSuggestedLocationsFolderEnum *v3; // eax
  int v4; // ebx
  int v5; // edi
  struct _DSA *v6; // eax
  int v7; // ecx
  _DWORD *ItemPtr; // eax
  _BYTE v11[4]; // [esp+14h] [ebp-8h] BYREF

  v2 = a2;
  v3 = this;
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = (struct _DSA *)*((_DWORD *)v3 + 4);
    if ( v6 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v6, v5);
    if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, _DWORD, int, _BYTE *))v2->lpVtbl->Compare)(
            v2->lpVtbl->Compare,
            a2,
            ItemPtr[1],
            0x10000000,
            v11) )
      v4 = 1;
    v3 = this;
    ++v5;
    v2 = a2;
  }
  while ( !v4 );
  return v4;
}
