/*
 * XREFs of ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6 (-SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AAEHH@Z @ 0x69BAE908 (-_OnArrowKeyOrMouseWheel@CViewSlider@@AAEHH@Z.c)
 *     ?_OnNotify@CViewSlider@@AAEJPAUtagNMHDR@@@Z @ 0x69BAF2EE (-_OnNotify@CViewSlider@@AAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnPageKey@CViewSlider@@AAEJH@Z @ 0x69BAF6E4 (-_OnPageKey@CViewSlider@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EquivViewModes@@YGHII@Z @ 0x69BAD35A (-EquivViewModes@@YGHII@Z.c)
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z @ 0x69C0D953 (-IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z.c)
 */

int __thiscall CViewSlider::_UpdatePosition(CViewSlider *this, int a2, enum FOLDERVIEWMODE *a3, int *a4)
{
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  void (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v9; // ecx
  WPARAM v11; // [esp-8h] [ebp-2Ch]
  int *v12; // [esp+0h] [ebp-24h]
  LPARAM v13; // [esp+0h] [ebp-24h]
  unsigned int v14; // [esp+0h] [ebp-24h]
  int v15; // [esp+4h] [ebp-20h]
  unsigned int v16; // [esp+4h] [ebp-20h]
  int v17; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-8h] BYREF

  v5 = 0;
  v6 = 160 - (_DWORD)ViewModeFromSliderPos((int *)this + 38, 160 - a2, (int *)this + 29, a3, v12, v15);
  if ( v6 != a2 )
  {
    HIDWORD(v11) = v6;
    LODWORD(v11) = 1;
    v5 = 1;
    SendMessageW(*((HWND *)this + 9), 0x405u, v11, v13);
  }
  v7 = *((_DWORD *)this + 2);
  v17 = -1;
  v18 = 1;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)v7 + 144))(
    *(_DWORD *)(*(_DWORD *)v7 + 144),
    v7,
    &v18,
    &v17);
  IUnknown_SetViewSQMInfo((struct IUnknown *)v13, HIDWORD(v13));
  v8 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 140);
  v8(v8, *((_DWORD *)this + 2), *((_DWORD *)this + 38), *((_DWORD *)this + 29));
  if ( EquivViewModes(v14, v16) && v17 == *((_DWORD *)this + 29) )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    *((_DWORD *)this + 28) = 1;
  }
  if ( a4 )
    *a4 = v9;
  return v5;
}
