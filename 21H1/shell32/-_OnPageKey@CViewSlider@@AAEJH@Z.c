/*
 * XREFs of ?_OnPageKey@CViewSlider@@AAEJH@Z @ 0x69BAF6E4
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6 (-SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 */

int __thiscall CViewSlider::_OnPageKey(CViewSlider *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edx
  int v6; // eax
  unsigned int *v7; // edi
  int v8; // esi
  WPARAM v10; // [esp-8h] [ebp-14h]
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]

  v3 = SendMessageW((HWND)*((_DWORD *)this + 9), 0x400u, 0LL, v11);
  v4 = -1;
  v5 = 160 - v3;
  v6 = 0;
  while ( v4 == -1 )
  {
    v7 = (&g_rguSnapSpots)[v6];
    if ( v5 < (unsigned int)v7 && v5 > dword_69D46CBC[v6] )
    {
LABEL_9:
      v4 = (int)(&g_rguSnapSpots)[v6];
      if ( !a2 )
        v4 = dword_69D46CBC[v6];
      goto LABEL_11;
    }
    if ( a2 )
    {
      if ( v5 == dword_69D46CBC[v6] )
        goto LABEL_9;
    }
    else if ( (unsigned int *)v5 == v7 )
    {
      goto LABEL_9;
    }
LABEL_11:
    if ( (unsigned int)++v6 >= 7 )
    {
      if ( v4 == -1 )
        return 0;
      break;
    }
  }
  v8 = 160 - v4;
  HIDWORD(v10) = 160 - v4;
  LODWORD(v10) = 1;
  SendMessageW(*((HWND *)this + 9), 0x405u, v10, v12);
  CViewSlider::_UpdatePosition(this, v8, 0, 0);
  return 0;
}
