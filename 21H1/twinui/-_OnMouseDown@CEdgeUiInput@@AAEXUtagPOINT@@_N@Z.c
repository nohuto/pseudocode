/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AAE_NXZ @ 0x100FCD2F (-_IsTopEdge@CEdgeUiInput@@AAE_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AAE?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x102364B8 (-_GetCornerOrEdge@CEdgeUiInput@@AAE-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AAEXXZ @ 0x10236A76 (-_OnMouseLeave@CEdgeUiInput@@AAEXXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

void __thiscall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, struct tagPOINT a2, DWORD a3)
{
  CEdgeUiInput *v4; // ecx
  CEdgeUiInput *v5; // ecx
  int CornerOrEdge; // eax
  int v7; // edx
  HWND v8; // [esp-4h] [ebp-18h]
  int v9; // [esp+10h] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 76) && !*((_BYTE *)this + 77) )
  {
    if ( *((_DWORD *)this + 14) && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v4);
    if ( LOBYTE(a2.x) )
    {
      v9 = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, 0, &v9) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v9 + 40))(
          *(_DWORD *)(*(_DWORD *)v9 + 40),
          v9,
          (char *)this + 12);
        CEdgeUiInput::_SetInputObservation(this, 0);
      }
      CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge(this, 1);
      CEdgeUiInput::_MouseMoveToCornerOrEdge((unsigned int)this, v7, CornerOrEdge, 1, 1, a2.x, a2.y, a3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    else if ( CEdgeUiInput::_IsTopEdge(this) )
    {
      v8 = (HWND)*((_DWORD *)this + 18);
      *((_BYTE *)this + 76) = 1;
      SetCapture(v8);
      *((_DWORD *)this + 26) = a2.y;
      *((_DWORD *)this + 27) = a3;
    }
    else
    {
      *((_BYTE *)this + 79) = 0;
      CEdgeUiInput::_OnMouseMove(v5, (struct tagPOINT)1LL, a2.y, a3);
    }
  }
}
