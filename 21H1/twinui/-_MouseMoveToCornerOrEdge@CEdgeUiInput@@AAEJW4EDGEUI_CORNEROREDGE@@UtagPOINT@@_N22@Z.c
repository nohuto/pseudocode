/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UAGJPAUIImmersiveApplication@@@Z @ 0x10236310 (-SimulateEdgeInput@CEdgeUiInput@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

int __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        unsigned int a1,
        int a2,
        int a3,
        char a4,
        int a5,
        int a6,
        DWORD a7,
        DWORD a8)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v10; // edi
  unsigned int v11; // eax
  HWND v12; // eax
  char v14; // [esp+37h] [ebp-21h] BYREF
  int v15; // [esp+38h] [ebp-20h] BYREF
  int v16; // [esp+3Ch] [ebp-1Ch] BYREF
  unsigned int v17; // [esp+40h] [ebp-18h] BYREF
  unsigned int v18; // [esp+44h] [ebp-14h]
  tagTRACKMOUSEEVENT Point; // [esp+48h] [ebp-10h] BYREF

  v8 = a1;
  LOBYTE(a1) = 0;
  v9 = 0;
  v18 = a1;
  if ( !*(_BYTE *)(v8 + 79) )
  {
    v16 = 0;
    v9 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)(v8 + 8), (const struct _GUID *)v8, &v16);
    if ( v9 < 0 )
      goto LABEL_16;
    v15 = 0;
    v10 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v9 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int, DWORD, DWORD, char *, int *))(*(_DWORD *)v10 + 28))(
           *(_DWORD *)(*(_DWORD *)v10 + 28),
           v10,
           v8 + 12,
           a6,
           a5,
           a7,
           a8,
           &v14,
           &v15);
    if ( v9 >= 0 )
    {
      if ( v14 )
      {
        *(_BYTE *)(v8 + 84) = 1;
      }
      else
      {
        Point.cbSize = a7;
        Point.dwFlags = a8;
        ClientToScreen(*(HWND *)(v8 + 72), (LPPOINT)&Point);
        v17 = 0;
        if ( a4 )
        {
          v9 = (*(int (__thiscall **)(_DWORD, int, int, DWORD, DWORD, unsigned int *, _DWORD))(*(_DWORD *)v15 + 12))(
                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                 v15,
                 a3,
                 Point.cbSize,
                 Point.dwFlags,
                 &v17,
                 (unsigned __int8)a5);
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)(v8 + 56), &v15);
            if ( (v17 & 1) != 0
              && (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v16 + 36))(
                   *(_DWORD *)(*(_DWORD *)v16 + 36),
                   v16,
                   v8 + 12) >= 0 )
            {
              CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)v8, 1);
            }
            v11 = (v17 >> 1) & 0xFFFFFF01;
            *(_BYTE *)(v8 + 79) = 1;
            v18 = v11;
LABEL_15:
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
LABEL_16:
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            LOBYTE(a1) = v18;
            if ( !*(_BYTE *)(v8 + 79) )
              return v9;
            goto LABEL_17;
          }
        }
      }
    }
    if ( *(_BYTE *)(v8 + 84)
      || (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v16 + 36))(
           *(_DWORD *)(*(_DWORD *)v16 + 36),
           v16,
           v8 + 12) >= 0 )
    {
      v9 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)v8, 1);
      *(_BYTE *)(v8 + 82) = 1;
    }
    goto LABEL_15;
  }
LABEL_17:
  if ( !*(_BYTE *)(v8 + 80) )
  {
    Point.dwHoverTime = 0;
    v12 = *(HWND *)(v8 + 72);
    Point.cbSize = 16;
    Point.dwFlags = 2;
    Point.hwndTrack = v12;
    if ( (_BYTE)a1 )
    {
      Point.dwFlags = 3;
      Point.dwHoverTime = 150;
    }
    *(_BYTE *)(v8 + 80) = TrackMouseEvent(&Point);
  }
  return v9;
}
