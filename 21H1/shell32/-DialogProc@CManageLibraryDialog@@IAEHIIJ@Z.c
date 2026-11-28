/*
 * XREFs of ?DialogProc@CManageLibraryDialog@@IAEHIIJ@Z @ 0x69BFC684
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KGHPAUHWND__@@IIJ@Z @ 0x69BFD040 (-s_DialogProc@CManageLibraryDialog@@KGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?OnCommand@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC830 (-OnCommand@CManageLibraryDialog@@MAEJIJ@Z.c)
 *     ?OnDestroy@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC8A0 (-OnDestroy@CManageLibraryDialog@@MAEJIJ@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 */

int __thiscall CManageLibraryDialog::DialogProc(CManageLibraryDialog *this, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edx

  v4 = 0;
  switch ( a2 )
  {
    case 2u:
      return CManageLibraryDialog::OnDestroy(this, a3, a4);
    case 0x110u:
      return CManageLibraryDialog::OnInitDialog(this, a3, a4);
    case 0x111u:
      return CManageLibraryDialog::OnCommand(this, a3, a4);
    case 0x112u:
      return CManageLibraryDialog::OnCommand(this, a3 & 0xFFF0, a4);
  }
  return v4;
}
