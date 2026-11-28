/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10236200 (-ObservedMouseButtonDown@CEdgeUiInput@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UAGJUtagPOINT@@G0@Z @ 0x10236230 (-ObservedMouseMove@CEdgeUiInput@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UAGJUtagPOINT@@HPAX@Z @ 0x10236270 (-ObservedPenInput@CEdgeUiInput@@UAGJUtagPOINT@@HPAX@Z.c)
 *     ?_SampleInput@CEdgeUiInput@@AAEXXZ @ 0x1023737E (-_SampleInput@CEdgeUiInput@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z @ 0x102365E0 (-_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

void __thiscall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        bool a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // al
  int v6; // ebx
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v5 = *((_QWORD *)this + 14) != a3;
  v6 = *((_DWORD *)this + 14);
  *((struct tagPOINT *)this + 14) = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, int, LONG, LONG))(*(_DWORD *)v6 + 24))(
        *(_DWORD *)(*(_DWORD *)v6 + 24),
        v6,
        a3.x,
        a3.y);
    }
    else if ( v5 || *(_QWORD *)&a4 )
    {
      (*(void (__thiscall **)(_DWORD, int, LONG, LONG, LONG, LONG))(*(_DWORD *)v6 + 20))(
        *(_DWORD *)(*(_DWORD *)v6 + 20),
        v6,
        a3.x,
        a3.y,
        a4.x,
        a4.y);
    }
  }
  else if ( *((_BYTE *)this + 82) && v5 && !*((_BYTE *)this + 84) && !CEdgeUiInput::_IsPointInWindow(this, a3) )
  {
    v7 = 0;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, 0, &v7) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 40))(
        *(_DWORD *)(*(_DWORD *)v7 + 40),
        v7,
        (char *)this + 12);
      CEdgeUiInput::_SetInputObservation(this, 0);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  }
}
