/*
 * XREFs of _MapIDListToIconILIndex@16 @ 0x698CE793
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0BFEB (-_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIconIndexFromPIDL@20 @ 0x69915310 (_SHGetIconIndexFromPIDL@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall MapIDListToIconILIndex(_DWORD **a1, int a2, int a3, _DWORD *a4)
{
  int v6; // eax
  int v7; // edi
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  int v10; // [esp+18h] [ebp-8h] BYREF

  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
    **a1,
    a1,
    &_GUID_000214e5_0000_0000_c000_000000000046,
    &v9);
  v6 = SHGetIconIndexFromPIDL(a1, v9, a2, a3, &v10);
  v7 = v6;
  if ( v6 >= 0 || v6 == -2147483638 )
    *a4 = v10;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v7;
}
