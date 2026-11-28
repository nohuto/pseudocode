/*
 * XREFs of ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z @ 0x102BB00E
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ??0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z @ 0x102B9208 (--0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B (-Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 */

int __thiscall CLauncherTipContextMenu::_AddFolderLinksToCommands(CLauncherTipContextMenu *this, struct IShellItem *a2)
{
  int v3; // edi
  struct IShellItem2 *v4; // esi
  int v5; // eax
  int v7; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+14h] [ebp-18h] BYREF
  int v9; // [esp+18h] [ebp-14h]
  int v10; // [esp+20h] [ebp-Ch] BYREF
  struct IShellItem2 *v11[2]; // [esp+24h] [ebp-8h] BYREF

  CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v7, a2, 0x40u);
  v3 = v7;
  if ( v7 >= 0 )
  {
    v11[0] = 0;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
      if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v7, v11) )
        break;
      v4 = v11[0];
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SFGAOF, SFGAOF *), struct IShellItem2 *, int, int *))v11[0]->lpVtbl->GetAttributes)(
             v11[0]->lpVtbl->GetAttributes,
             v11[0],
             0x10000,
             &v10) >= 0
        && (v10 & 0x10000) != 0 )
      {
        CLauncherTipContextMenu::_AddLinkToCommands(this, v4);
      }
      if ( *((_BYTE *)this + 170) )
      {
        v3 = -2147467260;
        break;
      }
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  }
  v5 = v9;
  v9 = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  SafeRelease<IImageList2>(&v8);
  return v3;
}
