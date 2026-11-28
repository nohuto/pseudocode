/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z @ 0x10235E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z @ 0x102365E0 (-_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

int __stdcall CEdgeUiInput::DismissedUI(int a1, char a2)
{
  bool IsPointInWindow; // al
  char v3; // cl
  tagPOINT Point; // [esp+4h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF
  bool v7; // [esp+13h] [ebp-1h]

  GetPhysicalCursorPos(&Point);
  if ( *(_DWORD *)(a1 + 84) )
  {
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 12), Point);
    v3 = 1;
    v7 = IsPointInWindow;
    if ( (a2 & 1) != 0 || !IsPointInWindow )
      v3 = 0;
    *(_BYTE *)(a1 + 70) = v3;
    if ( !v3 )
    {
      v6 = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
             (int *)(a1 - 4),
             (const struct _GUID *)(a2 & 1),
             &v6) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 40))(
          *(_DWORD *)(*(_DWORD *)v6 + 40),
          v6,
          a1 != 12 ? a1 : 0);
        CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)(a1 - 12), 0);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
      IsPointInWindow = v7;
    }
    if ( (a2 & 1) == 0 || !IsPointInWindow )
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 44));
  }
  else if ( !*(_BYTE *)(a1 + 67) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 60) )
  {
    *(_BYTE *)(a1 + 67) = 1;
  }
  return 0;
}
