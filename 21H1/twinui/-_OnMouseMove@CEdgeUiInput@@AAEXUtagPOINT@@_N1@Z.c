/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x10235F20 (-DragEnter@CEdgeUiInput@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UAGJKU_POINTL@@PAK@Z @ 0x10235F70 (-DragOver@CEdgeUiInput@@UAGJKU_POINTL@@PAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3 (-_CancelMouseDrag@CEdgeUiInput@@AAEJXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AAE?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x102364B8 (-_GetCornerOrEdge@CEdgeUiInput@@AAE-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 */

void __thiscall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2, DWORD a3, DWORD a4)
{
  const struct _GUID *v5; // ebx
  int v6; // esi
  int CornerOrEdge; // eax
  int v8; // edx
  HWND v9; // eax
  int v10; // [esp+18h] [ebp-14h] BYREF
  tagTRACKMOUSEEVENT Point; // [esp+1Ch] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 76) )
  {
    v5 = (const struct _GUID *)((char *)this + 56);
    if ( *((_DWORD *)this + 14) )
    {
      Point.cbSize = a3;
      Point.dwFlags = a4;
      ClientToScreen(*((HWND *)this + 18), (LPPOINT)&Point);
      if ( v5->Data1
        && (*(int (__thiscall **)(_DWORD, unsigned int, DWORD, DWORD))(*(_DWORD *)v5->Data1 + 40))(
             *(_DWORD *)(*(_DWORD *)v5->Data1 + 40),
             v5->Data1,
             Point.cbSize,
             Point.dwFlags) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v10 = 0;
        if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, v5, &v10) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v10 + 48))(
            *(_DWORD *)(*(_DWORD *)v10 + 48),
            v10,
            (char *)this + 12);
        goto LABEL_14;
      }
    }
    else if ( (int)abs32(*((_DWORD *)this + 26) - a3) > GetSystemMetrics(68)
           || (int)abs32(*((_DWORD *)this + 27) - a4) > GetSystemMetrics(69) )
    {
      v10 = 0;
      *((_DWORD *)this + 26) = a3;
      *((_DWORD *)this + 27) = a4;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, v5, &v10) >= 0 )
      {
        v6 = v10;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
        if ( (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v6 + 44))(
               *(_DWORD *)(*(_DWORD *)v6 + 44),
               v6,
               (char *)this + 12,
               (char *)this + 56) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          Point.cbSize = *((_DWORD *)this + 26);
          Point.dwFlags = *((_DWORD *)this + 27);
          ClientToScreen(*((HWND *)this + 18), (LPPOINT)&Point);
          if ( (*(int (__thiscall **)(_DWORD, unsigned int, DWORD, DWORD))(*(_DWORD *)v5->Data1 + 36))(
                 *(_DWORD *)(*(_DWORD *)v5->Data1 + 36),
                 v5->Data1,
                 Point.cbSize,
                 Point.dwFlags) )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
            (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v10 + 48))(
              *(_DWORD *)(*(_DWORD *)v10 + 48),
              v10,
              (char *)this + 12);
          }
        }
      }
LABEL_14:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge(this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *((_DWORD *)this + 17) == 8 && !*((_BYTE *)this + 80) )
      {
        v9 = (HWND)*((_DWORD *)this + 18);
        Point.dwHoverTime = 0;
        Point.hwndTrack = v9;
        Point.cbSize = 16;
        Point.dwFlags = 2;
        *((_BYTE *)this + 80) = TrackMouseEvent(&Point);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((unsigned int)this, v8, CornerOrEdge, a2.x, 0, a2.y, a3, a4);
    }
  }
}
