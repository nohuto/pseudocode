/*
 * XREFs of ?_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69C94120
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CDesktopIconPropSheetPage@@QAE@XZ @ 0x69C82912 (--0CDesktopIconPropSheetPage@@QAE@XZ.c)
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 */

int __thiscall CBackPropSheetPage::_InitIconDialog(IUnknown *punkSite, HWND a2)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CDesktopIconPropSheetPage *v5; // eax
  IUnknown_vtbl *v6; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 5356;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CDesktopIconPropSheetPage *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = (IUnknown_vtbl *)CDesktopIconPropSheetPage::CDesktopIconPropSheetPage(v5);
  punkSite[1375].__vftable = v6;
  if ( v6 )
  {
    IUnknown_SetSite((IUnknown *)v6, punkSite);
    return CDesktopIconPropSheetPage::OnInit(
             (CDesktopIconPropSheetPage *)punkSite[1375].__vftable,
             (HWND)punkSite[1356].__vftable,
             (struct IPropertyBag *)&punkSite[8]);
  }
  return v3;
}
