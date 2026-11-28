/*
 * XREFs of ?_GetIdealSize@CISFBand@@IAEHPAUtagSIZE@@@Z @ 0x69CCFF2F
 * Callers:
 *     ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130 (-GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930 (-_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __thiscall CISFBand::_GetIdealSize(CISFBand *this, struct tagSIZE *a2)
{
  HWND v3; // eax
  unsigned int v4; // ebx
  HWND v5; // eax
  LONG v6; // ebx
  LONG result; // eax
  LONG v8; // ecx
  WPARAM v9; // [esp-8h] [ebp-3Ch]
  WPARAM v10; // [esp-8h] [ebp-3Ch]
  LPARAM v11; // [esp+0h] [ebp-34h]
  tagRECT Rect; // [esp+14h] [ebp-20h] BYREF
  LONG v13; // [esp+24h] [ebp-10h] BYREF
  LONG v14; // [esp+28h] [ebp-Ch]

  v3 = (HWND)*((_DWORD *)this + 55);
  if ( v3 )
    v4 = SendMessageW(v3, 0x43Au, 0LL, v11);
  else
    v4 = 1048592;
  memset(&Rect, 0, sizeof(Rect));
  if ( a2 )
  {
    *(struct tagSIZE *)&Rect.right = *a2;
  }
  else
  {
    v5 = (HWND)*((_DWORD *)this + 55);
    if ( v5 )
      GetClientRect(v5, &Rect);
  }
  if ( (*((_DWORD *)this + 76) & 0x4000) != 0 )
  {
    v13 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= (unsigned __int16)v4 )
      v13 = (unsigned __int16)v4;
    HIDWORD(v9) = &v13;
    LODWORD(v9) = 1;
    SendMessageW(*((HWND *)this + 55), 0x463u, v9, v11);
  }
  else
  {
    v6 = HIWORD(v4);
    v14 = Rect.bottom - Rect.top;
    if ( Rect.bottom - Rect.top <= v6 )
      v14 = v6;
    HIDWORD(v10) = &v13;
    LODWORD(v10) = 0;
    SendMessageW(*((HWND *)this + 55), 0x463u, v10, v11);
  }
  result = v14;
  v8 = v13;
  if ( a2 )
  {
    a2->cx = v13;
    a2->cy = result;
  }
  if ( (*((_DWORD *)this + 76) & 0x4000) == 0 )
    return v8;
  return result;
}
