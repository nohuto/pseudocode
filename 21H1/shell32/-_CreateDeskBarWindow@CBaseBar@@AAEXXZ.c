/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AAEXXZ @ 0x69CDC3B4
 * Callers:
 *     ?SetClient@CBaseBar@@UAGJPAUIUnknown@@@Z @ 0x69CDC170 (-SetClient@CBaseBar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

void __thiscall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  unsigned int v2; // esi
  BOOL v3; // eax

  v2 = (*(int (__thiscall **)(CBaseBar *))(*(_DWORD *)this + 56))(this);
  v3 = IsBiDiLocalizedSystemEx(v2);
  SHFusionCreateWindowEx(
    v2 | (v3 ? 0x400000 : 0),
    L"BaseBar",
    0,
    *((_DWORD *)this + 12) != 0 ? 1107296256 : -2113929216,
    0,
    0,
    100,
    100,
    *((HWND *)this + 12),
    0,
    g_hinst,
    (char *)this + 20);
}
