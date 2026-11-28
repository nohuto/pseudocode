/*
 * XREFs of ImageList_SetBkColor @ 0x18057C7F0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180229C94 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x180311814 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803DF224 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1806FFE78;
  if ( qword_1806FFE78 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFE78, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1806FFE78;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, clrBk);
  return (unsigned int)v2;
}
