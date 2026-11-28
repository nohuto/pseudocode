/*
 * XREFs of _SyncMSAAFocusWithWin32@0 @ 0x69CB2582
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall SyncMSAAFocusWithWin32()
{
  HWND Focus; // ebx
  VARIANTARG pvarg; // [esp+10h] [ebp-18h] BYREF
  int v2; // [esp+20h] [ebp-8h]
  void *ppvObject; // [esp+24h] [ebp-4h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v2 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) < 0 )
      goto LABEL_8;
    pvarg.vt = 3;
    memset(&pvarg.decVal.scale, 0, 14);
    if ( (*(int (__thiscall **)(_DWORD, void *, VARIANTARG *))(*(_DWORD *)ppvObject + 72))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 72),
           ppvObject,
           &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v2 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
      *(_DWORD *)(*(_DWORD *)ppvObject + 8),
      ppvObject);
    if ( !v2 )
LABEL_8:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
