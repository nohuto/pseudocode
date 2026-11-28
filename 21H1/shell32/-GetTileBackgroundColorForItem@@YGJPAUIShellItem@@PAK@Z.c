/*
 * XREFs of ?GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z @ 0x69C2CCA7
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106 (-GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C2C8E2 (-GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z @ 0x69C2CD4A (-_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z.c)
 */

unsigned int __fastcall GetTileBackgroundColorForItem(int a1, _DWORD *a2)
{
  unsigned int TileBackgroundColorForAppItem; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-24h]
  struct IShellItem *v6; // [esp+0h] [ebp-24h]
  void **v7; // [esp+4h] [ebp-20h]
  unsigned int *v8; // [esp+4h] [ebp-20h]
  struct IShellItem ppv; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  *a2 = 0;
  ppv.lpVtbl = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  GetAppItemForDefaultHandler(a1, &ppv, v5, v7);
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(v6, v8);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return TileBackgroundColorForAppItem;
}
