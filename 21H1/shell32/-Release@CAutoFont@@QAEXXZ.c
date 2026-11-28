/*
 * XREFs of ?Release@CAutoFont@@QAEXXZ @ 0x69CF2210
 * Callers:
 *     ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2 (-DUI_GetContentStringSize@@YG-AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1F5D (-DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAutoFont::Release(CAutoFont *this)
{
  int v2; // ebx

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 1) = 0;
  }
  if ( *((_DWORD *)this + 3) )
  {
    SelectObject(*((HDC *)this + 3), *((HGDIOBJ *)this + 2));
    *((_DWORD *)this + 3) = 0;
  }
}
