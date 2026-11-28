/*
 * XREFs of ?_Initialize@CMenuBand@@AAEJK@Z @ 0x698D0D8B
 * Callers:
 *     ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0 (-Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CMenuBand::_Initialize(CMenuBand *this, unsigned int a2)
{
  int v3; // edi
  unsigned int v4; // eax
  _DWORD *v5; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // ecx
  HANDLE v8; // eax
  _DWORD *v9; // eax
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[16]; // [esp+Ch] [ebp-10h] BYREF

  if ( (a2 & 0x100) != 0 && (a2 & 0x104) != 0x104 )
    return -2147024809;
  *((_DWORD *)this + 42) = a2;
  v3 = 0;
  v4 = *((_DWORD *)this + 47) & 0xF7FEFFFE;
  *((_DWORD *)this + 47) = v4 | (a2 >> 2) & 1 | ((a2 & 0x200) << 18) | ~(a2 >> 13) & 0x10000;
  if ( !(v4 & 1 | ((a2 & 4) != 0)) )
    return v3;
  if ( !g_nMBPopupOpen )
  {
    g_nMBPopupOpen = RegisterWindowMessageW(L"CMBPopupOpen");
    g_nMBFullCancel = RegisterWindowMessageW(L"CMBFullCancel");
    g_nMBDragCancel = RegisterWindowMessageW(L"CMBDragCancel");
    g_nMBAutomation = RegisterWindowMessageW(L"CMBAutomation");
    g_nMBExecute = RegisterWindowMessageW(L"CMBExecute");
    g_nMBOpenChevronMenu = RegisterWindowMessageW(L"CMBOpenChevronMenu");
    g_nMBActivate = RegisterWindowMessageW(L"CMBActivate");
    g_hCursorArrow = LoadCursorW(0, (LPCWSTR)((a2 & 0x40000) != 0 ? 32649 : 32512));
  }
  v5 = (_DWORD *)*((_DWORD *)this + 38);
  if ( !v5 )
  {
    LODWORD(v12) = 48;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v12);
    if ( !v5 )
      goto LABEL_17;
    *v5 = &CMenuBandState::`vftable';
    v5[3] = 0;
    v5[4] = 0;
    v5[2] = 0;
    *((_DWORD *)this + 38) = v5;
  }
  v7 = (_DWORD *)*((_DWORD *)this + 39);
  if ( !v7 )
  {
    LODWORD(v12) = 88;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, v12);
    v7 = v9;
    if ( v9 )
    {
      *v9 = &CMenuBandMetrics::`vftable';
      v9[21] = 1;
      v5 = (_DWORD *)*((_DWORD *)this + 38);
      *((_DWORD *)this + 39) = v7;
      goto LABEL_13;
    }
LABEL_17:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
LABEL_13:
  if ( !v5 || !v7 )
    return -2147024882;
  return v3;
}
