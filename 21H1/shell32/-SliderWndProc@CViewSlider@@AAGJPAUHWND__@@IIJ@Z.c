/*
 * XREFs of ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6
 * Callers:
 *     ?s_SliderWndProc@CViewSlider@@CGJPAUHWND__@@IIJIK@Z @ 0x69BAFA60 (-s_SliderWndProc@CViewSlider@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?MakeAccessible@CViewSlider@@QAEJXZ @ 0x69BAD578 (-MakeAccessible@CViewSlider@@QAEJXZ.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AAEHH@Z @ 0x69BAE908 (-_OnArrowKeyOrMouseWheel@CViewSlider@@AAEHH@Z.c)
 *     ?_OnPageKey@CViewSlider@@AAEJH@Z @ 0x69BAF6E4 (-_OnPageKey@CViewSlider@@AAEJH@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 */

int __userpurge CViewSlider::SliderWndProc@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        CViewSlider *this,
        HWND hWnd,
        UINT uMsg,
        unsigned int a6,
        int a7)
{
  int v7; // esi
  __int16 v10; // eax^2
  UINT v11; // eax
  int v12; // eax
  HWND v14; // [esp-8h] [ebp-18h]
  WPARAM v15; // [esp-8h] [ebp-18h]
  UINT v16; // [esp-4h] [ebp-14h]
  WPARAM v17; // [esp+0h] [ebp-10h]
  LPARAM v18; // [esp+8h] [ebp-8h]

  v7 = 0;
  HIDWORD(v18) = a1;
  if ( this == (CViewSlider *)61 )
  {
    CViewSlider::MakeAccessible((CViewSlider *)a2);
    v16 = uMsg;
    v14 = hWnd;
    return DefSubclassProc(v14, v16, v17, v18);
  }
  if ( this != (CViewSlider *)256 )
  {
    if ( this == (CViewSlider *)512 )
    {
      v11 = uMsg;
      if ( *(_DWORD *)(a2 + 156) != uMsg )
      {
        v7 = DefSubclassProc(hWnd, uMsg, v17, v18);
        v11 = uMsg;
      }
      *(_DWORD *)(a2 + 156) = v11;
      return v7;
    }
    if ( this != (CViewSlider *)514 )
    {
      if ( this != (CViewSlider *)522 )
      {
        if ( this != (CViewSlider *)533 || uMsg )
          return DefSubclassProc(hWnd, uMsg, v17, v18);
        return v7;
      }
      v10 = HIWORD(hWnd);
      HIDWORD(v18) = hWnd;
      if ( ((unsigned __int8)hWnd & 8) != 0 )
      {
        v10 = HIWORD(hWnd);
        HIDWORD(v18) = (unsigned int)hWnd & 0xFFFFFFF7;
      }
      if ( CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)a2, v10 > 0) )
        return v7;
      v16 = uMsg;
      v14 = (HWND)HIDWORD(v18);
      return DefSubclassProc(v14, v16, v17, v18);
    }
    if ( !*(_DWORD *)(a2 + 112) )
      return DefSubclassProc(hWnd, uMsg, v17, v18);
    *(_DWORD *)(a2 + 108) = 1;
LABEL_16:
    DestroyWindow(*(HWND *)(a2 + 32));
    return v7;
  }
  v12 = 1;
  if ( !*(_DWORD *)(a2 + 160) )
  {
    SendMessageW(*(HWND *)(a2 + 32), 0x127u, 0x30002uLL, v17);
    v12 = 1;
    *(_DWORD *)(a2 + 160) = 1;
  }
  if ( (unsigned int)hWnd <= 0x22 )
  {
    if ( (unsigned int)hWnd >= 0x21 )
      return CViewSlider::_OnPageKey((CViewSlider *)a2, hWnd == (HWND)33);
    if ( hWnd != (HWND)13 && hWnd != (HWND)27 )
      return v7;
    *(_DWORD *)(a2 + 108) = 1;
    goto LABEL_16;
  }
  if ( (unsigned int)hWnd <= 0x24 )
  {
    HIDWORD(v15) = hWnd != (HWND)36 ? 0xA0 : 0;
    LODWORD(v15) = 1;
    SendMessageW(*(HWND *)(a2 + 36), 0x405u, v15, v17);
    CViewSlider::_UpdatePosition((CViewSlider *)a2, hWnd != (HWND)36 ? 0xA0 : 0, 0, 0);
    return v7;
  }
  if ( (unsigned int)hWnd <= 0x28 )
  {
    if ( hWnd != (HWND)38 && hWnd != (HWND)39 )
      v12 = 0;
    if ( !CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)a2, v12) )
    {
      v16 = uMsg;
      v14 = hWnd;
      return DefSubclassProc(v14, v16, v17, v18);
    }
  }
  return v7;
}
