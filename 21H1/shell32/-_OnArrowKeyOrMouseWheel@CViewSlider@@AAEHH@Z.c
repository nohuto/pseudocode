/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AAEHH@Z @ 0x69BAE908
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6 (-SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 */

int __thiscall CViewSlider::_OnArrowKeyOrMouseWheel(CViewSlider *this, int a2)
{
  int v2; // edi
  unsigned int v3; // ecx
  int v4; // eax
  int v5; // esi
  int i; // ebx
  WPARAM v8; // [esp-8h] [ebp-20h]
  WPARAM v9; // [esp-8h] [ebp-20h]
  LPARAM v10; // [esp+0h] [ebp-18h]
  LPARAM v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+Ch] [ebp-Ch]
  int v13; // [esp+10h] [ebp-8h] BYREF
  CViewSlider *v14; // [esp+14h] [ebp-4h]

  v2 = 0;
  v14 = this;
  v3 = 160 - SendMessageW((HWND)*((_DWORD *)this + 9), 0x400u, 0LL, v10);
  v12 = v3;
  if ( v3 == dword_69D46CD4 )
  {
    v4 = dword_69D46CD0[a2 == 0];
  }
  else if ( v3 == dword_69D46CD0[0] )
  {
    v4 = dword_69D46CCC[2 * (a2 == 0)];
  }
  else if ( v3 == dword_69D46CCC[0] )
  {
    v4 = dword_69D46CC8[2 * (a2 == 0)];
  }
  else
  {
    v4 = dword_69D46CC8[0];
    if ( v3 == dword_69D46CC8[0] )
    {
      v4 = dword_69D46CC4[2 * (a2 == 0)];
    }
    else if ( v3 > dword_69D46CC4[0] || a2 )
    {
      goto LABEL_13;
    }
  }
  if ( v4 != -1 )
  {
    v5 = 160 - v4;
    HIDWORD(v8) = 160 - v4;
    LODWORD(v8) = 1;
    SendMessageW(*((HWND *)v14 + 9), 0x405u, v8, v11);
    CViewSlider::_UpdatePosition(v14, v5, 0, 0);
    return 1;
  }
LABEL_13:
  v13 = 0;
  for ( i = v3 + 2 * (a2 != 0) - 1; i <= 160; i = i + 2 * (a2 != 0) - 1 )
  {
    if ( i < 0 )
    {
      i = 0;
      goto LABEL_21;
    }
    CViewSlider::_UpdatePosition(v14, 160 - i, 0, &v13);
    if ( v13 )
      goto LABEL_21;
  }
  i = 160;
LABEL_21:
  if ( i != v12 )
  {
    v2 = 1;
    HIDWORD(v9) = 160 - i;
    LODWORD(v9) = 1;
    SendMessageW(*((HWND *)v14 + 9), 0x405u, v9, v11);
  }
  return v2;
}
