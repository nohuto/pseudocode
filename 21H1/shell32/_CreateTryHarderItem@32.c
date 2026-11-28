/*
 * XREFs of _CreateTryHarderItem@32 @ 0x69CB4A89
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD (-_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A (-_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3 (--0CTryHarderItem@@QAE@XZ.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __fastcall CreateTryHarderItem(
        int a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        unsigned __int16 *a6,
        int a7,
        _DWORD *a8)
{
  HRESULT v8; // ebx
  CTryHarderItem *v9; // edi
  CTryHarderItem *v10; // eax

  v8 = -2147024882;
  v9 = 0;
  *a8 = 0;
  v10 = (CTryHarderItem *)operator new(0x28u);
  if ( v10 )
    v9 = CTryHarderItem::CTryHarderItem(v10);
  if ( v9 )
  {
    v8 = CTryHarderItem::Init((int)v9, a1, a2, a3, a4, a5, a6);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, CTryHarderItem *, GUID *, _DWORD *))v9)(
             **(_DWORD **)v9,
             v9,
             &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a8);
    (*(void (__thiscall **)(_DWORD, CTryHarderItem *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v8;
}
