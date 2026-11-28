/*
 * XREFs of InitCommonControls @ 0x1800A681C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A649C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804FE62C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1806FFCE0;
  if ( qword_1806FFCE0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFCE0, "InitCommonControls");
    v0 = (void (*)(void))qword_1806FFCE0;
  }
  if ( v0 )
    v0();
}
