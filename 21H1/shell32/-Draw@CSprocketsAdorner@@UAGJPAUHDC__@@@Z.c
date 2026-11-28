/*
 * XREFs of ?Draw@CSprocketsAdorner@@UAGJPAUHDC__@@@Z @ 0x698CCE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SnapIconSize96Max256@@YGKK@Z @ 0x698CCAFE (-SnapIconSize96Max256@@YGKK@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IAEJHPAUHDC__@@@Z @ 0x698CD03A (-_EnsureWorkArea@CSprocketsAdorner@@IAEJHPAUHDC__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  int v2; // ebx
  int v3; // ecx
  int *v4; // eax
  int v5; // esi
  int v6; // ecx
  int v7; // esi
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  void *v11; // eax
  HGDIOBJ v12; // esi
  int v14; // [esp-Ch] [ebp-3Ch]
  unsigned int v15; // [esp+0h] [ebp-30h]
  HGDIOBJ h; // [esp+Ch] [ebp-24h]
  int wSrc; // [esp+14h] [ebp-1Ch]
  unsigned int wSrca; // [esp+14h] [ebp-1Ch]
  int cy; // [esp+18h] [ebp-18h]
  _DWORD v20[4]; // [esp+1Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 46) )
    return (*(int (__thiscall **)(_DWORD, char *, HDC))(*((_DWORD *)this + 27) + 16))(
             *(_DWORD *)(*((_DWORD *)this + 27) + 16),
             (char *)this + 108,
             a2);
  if ( CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 8) - *((_DWORD *)this + 6), a2) >= 0 )
  {
    h = SelectObject(*((HDC *)this + 26), *((HGDIOBJ *)this + 23));
    v20[2] = *((_DWORD *)this + 8) - *((_DWORD *)this + 6);
    v3 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    v14 = *((_DWORD *)this + 26);
    v20[0] = 0;
    v20[1] = 0;
    v20[3] = v3;
    SHFillRectClr(v14, v20, -1);
    v4 = (int *)*((_DWORD *)this + 22);
    v5 = *((_DWORD *)this + 4);
    v6 = v5 - *((_DWORD *)this + 2);
    wSrc = *v4;
    v7 = v5 - *((_DWORD *)this + 20) * (*v4 + v4[2]) / *((_DWORD *)this + 19) - *((_DWORD *)this + 2);
    v8 = v6 - v7;
    cy = *((_DWORD *)this + 20) * v4[5] / *((_DWORD *)this + 19);
    if ( v8 < 0 )
      v8 = 0;
    v9 = *((_DWORD *)this + 2) + v8 / 2;
    v10 = *((_DWORD *)this + 5) - *((_DWORD *)this + 3) - cy;
    if ( v10 < 0 )
      v10 = 0;
    BitBlt(
      *((HDC *)this + 26),
      *((_DWORD *)this + 20) * wSrc / *((_DWORD *)this + 19),
      *((_DWORD *)this + 20) * *(_DWORD *)(*((_DWORD *)this + 22) + 4) / *((_DWORD *)this + 19),
      v7,
      cy,
      a2,
      v9,
      *((_DWORD *)this + 3) + v10 / 2,
      0xCC0020u);
    wSrca = SnapIconSize96Max256(v15);
    v11 = (void *)(*(int (__thiscall **)(CSprocketsAdorner *, unsigned int))(*(_DWORD *)this + 24))(this, wSrca);
    if ( v11 )
    {
      v12 = SelectObject(*((HDC *)this + 25), v11);
      GdiAlphaBlend(
        *((HDC *)this + 26),
        0,
        0,
        *((_DWORD *)this + 8) - *((_DWORD *)this + 6),
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((HDC *)this + 25),
        0,
        0,
        wSrca,
        *(_DWORD *)(*((_DWORD *)this + 22) + 16),
        (BLENDFUNCTION)33488896);
      SelectObject(*((HDC *)this + 25), v12);
    }
    BitBlt(
      a2,
      *((_DWORD *)this + 6),
      *((_DWORD *)this + 7),
      *((_DWORD *)this + 8) - *((_DWORD *)this + 6),
      *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
      *((HDC *)this + 26),
      0,
      0,
      0xCC0020u);
    SelectObject(*((HDC *)this + 26), h);
  }
  return v2;
}
