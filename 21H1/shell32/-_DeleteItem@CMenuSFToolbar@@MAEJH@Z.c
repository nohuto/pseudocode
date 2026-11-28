/*
 * XREFs of ?_DeleteItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE3FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE27C0 (-GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ.c)
 */

int __thiscall CMenuSFToolbar::_DeleteItem(CMenuSFToolbar *this, unsigned int wParam)
{
  CMenuSFToolbar *v3; // esi
  struct _ITEMID_CHILD *v4; // edi
  HWND HWNDForUIObject; // eax
  int v6; // esi
  unsigned int v7; // eax
  CMenuBandState *v8; // ecx
  HWND WorkerWindow; // eax
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]

  v3 = (CMenuSFToolbar *)((char *)this - 256);
  v4 = CSFToolbar::_IDToPidl((CMenuSFToolbar *)((char *)this - 256), wParam, 0);
  HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(v3);
  *((_DWORD *)this - 3) = HWNDForUIObject;
  SetWindowPos(HWNDForUIObject, 0, 0, 0, 0, 0, 0x15u);
  v6 = SHInvokeCommand(*((_DWORD *)this - 3), *((_DWORD *)this - 26), v4, "delete");
  if ( v6 < 0 )
  {
    v7 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x419u, wParam, v11);
    SendMessageW(*((HWND *)this - 23), 0x448u, v7, v12);
  }
  v8 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
  if ( v8 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v8, *((HWND *)this + 2));
    SetForegroundWindow(WorkerWindow);
  }
  return v6;
}
