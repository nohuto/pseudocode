/*
 * XREFs of ?_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x10236D0B
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3 (-_CancelMouseDrag@CEdgeUiInput@@AAEJXZ.c)
 */

void __thiscall CEdgeUiInput::_OnMouseUp(CEdgeUiInput *this, struct tagPOINT a2)
{
  const struct _GUID *v3; // ebx
  int v4; // ecx
  HWND v5; // [esp-10h] [ebp-34h]
  tagPOINT Point; // [esp+4h] [ebp-20h] BYREF
  int v7; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v8[16]; // [esp+10h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 76) )
  {
    v3 = (const struct _GUID *)((char *)this + 56);
    if ( *((_DWORD *)this + 14) )
    {
      Point = a2;
      v5 = (HWND)*((_DWORD *)this + 18);
      *((_BYTE *)this + 76) = 0;
      ClientToScreen(v5, &Point);
      (*(void (__thiscall **)(_DWORD, unsigned int, LONG, LONG))(*(_DWORD *)v3->Data1 + 44))(
        *(_DWORD *)(*(_DWORD *)v3->Data1 + 44),
        v3->Data1,
        Point.x,
        Point.y);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Commit,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
      v7 = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, v3, &v7) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 48))(
          *(_DWORD *)(*(_DWORD *)v7 + 48),
          v7,
          this != 0 ? (char *)this + 12 : 0);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    }
    CEdgeUiInput::_CancelMouseDrag(this);
  }
}
