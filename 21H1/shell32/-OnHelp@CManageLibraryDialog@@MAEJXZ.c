/*
 * XREFs of ?OnHelp@CManageLibraryDialog@@MAEJXZ @ 0x69BFCA20
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 */

int __thiscall CManageLibraryDialog::OnHelp(CManageLibraryDialog *this)
{
  LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  return 1;
}
