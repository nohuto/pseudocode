/*
 * XREFs of ?_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x10236F9A
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E (-_CancelTouchDrag@CEdgeUiInput@@AAEJXZ.c)
 */

void __thiscall CEdgeUiInput::_OnPointerUp(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  const struct _GUID *v4; // ebx
  int v5; // ecx
  int v6; // eax
  HWND v7; // [esp-10h] [ebp-34h]
  tagPOINT Point; // [esp+4h] [ebp-20h] BYREF
  int v9; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 77) )
  {
    v4 = (const struct _GUID *)((char *)this + 48);
    if ( *((_DWORD *)this + 12) )
    {
      Point = a3;
      v7 = (HWND)*((_DWORD *)this + 18);
      *((_BYTE *)this + 77) = 0;
      ClientToScreen(v7, &Point);
      (*(void (__thiscall **)(_DWORD, unsigned int, unsigned int, LONG, LONG))(*(_DWORD *)v4->Data1 + 24))(
        *(_DWORD *)(*(_DWORD *)v4->Data1 + 24),
        v4->Data1,
        a2,
        Point.x,
        Point.y);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Commit,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v10);
      v6 = *((_DWORD *)this + 13);
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG))(*(_DWORD *)v6 + 24))(
          *(_DWORD *)(*(_DWORD *)v6 + 24),
          v6,
          a2,
          Point.x,
          Point.y);
      v9 = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, v4, &v9) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 24))(
          *(_DWORD *)(*(_DWORD *)v9 + 24),
          v9,
          this != 0 ? (char *)this + 12 : 0);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    CEdgeUiInput::_CancelTouchDrag(this);
  }
}
