/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AAEXXZ @ 0x10236A76
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 */

void __thiscall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  int v2; // [esp-8h] [ebp-30h]
  tagTRACKMOUSEEVENT EventTrack; // [esp+4h] [ebp-24h] BYREF
  _DWORD v4[3]; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-8h] BYREF
  int v6; // [esp+24h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 17) == 8 )
  {
    v5 = 1;
    v4[1] = &v5;
    v2 = *((_DWORD *)this + 18);
    v4[0] = 17;
    v4[2] = 4;
    SetWindowCompositionAttribute(v2, v4);
  }
  if ( *((_DWORD *)this + 14) && !*((_DWORD *)this + 24) )
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  EventTrack.hwndTrack = (HWND)*((_DWORD *)this + 18);
  *(_WORD *)((char *)this + 79) = 0;
  EventTrack.cbSize = 16;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v6 = 0;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, 0, &v6) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v6 + 56))(
      *(_DWORD *)(*(_DWORD *)v6 + 56),
      v6,
      (char *)this + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
}
