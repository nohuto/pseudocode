/*
 * XREFs of ?Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z @ 0x69BAD988
 * Callers:
 *     ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E (-_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ @ 0x69BAD176 (-ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ.c)
 *     ?_RegisterViewControlWindow@CViewSlider@@AAEXXZ @ 0x69BAF77C (-_RegisterViewControlWindow@CViewSlider@@AAEXXZ.c)
 */

void __thiscall CViewSlider::Show(CViewSlider *this, struct IFolderView2 *a2, const struct tagRECT *a3, HWND hWnd)
{
  struct IFolderView2Vtbl *lpVtbl; // eax
  HLOCAL v6; // edi
  struct HWND__ **v7; // ecx
  CViewSlider *v8; // ecx
  int v9; // ecx
  DWORD v10; // esi
  int v11; // [esp+Ch] [ebp-8h]
  HLOCAL hMem; // [esp+10h] [ebp-4h] BYREF

  *((_DWORD *)this + 2) = a2;
  lpVtbl = a2->lpVtbl;
  hMem = this;
  ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))lpVtbl->AddRef)(lpVtbl->AddRef, a2);
  *(struct tagRECT *)((char *)this + 12) = *a3;
  v6 = hMem;
  v7 = (struct HWND__ **)hMem;
  *((_DWORD *)hMem + 7) = hWnd;
  CViewSlider::ComputeSnapSpotsAndSizes(v7);
  CViewSlider::_RegisterViewControlWindow(v8);
  v11 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          (int)v6,
          v9,
          ResourceStringAllocCopyExLocalAlloc,
          v9,
          &hMem);
  v10 = 65672;
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 || IsBiDiLocalizedSystemEx(0x10088u) )
    v10 = 4259976;
  SHFusionCreateWindowEx(
    v10,
    L"ViewControlClass",
    (LPCWSTR)hMem,
    0x92810000,
    a3->left,
    a3->bottom,
    g_sDefaultDropDown,
    nHeight,
    hWnd,
    0,
    g_hinst,
    v6);
  if ( v11 >= 0 )
    LocalFree(hMem);
}
