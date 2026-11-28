/*
 * XREFs of ?ShouldTranslateForNavigation@@YG_NPAUIShellItem@@@Z @ 0x69CB313E
 * Callers:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

bool __thiscall ShouldTranslateForNavigation(_DWORD **this)
{
  bool v2; // bl
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF
  void *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v5);
  if ( GetParentAndChildIDListFromItem(this, (int)&_GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, &v5, 0) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &v4) >= 0 )
  {
    v2 = (v4 & 1) != 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v5);
  return v2;
}
