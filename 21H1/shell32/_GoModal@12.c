/*
 * XREFs of _GoModal@12 @ 0x69A6525B
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GoModal(int a1, int a2, int a3)
{
  int result; // eax

  result = -2147467259;
  if ( a1 )
    return IUnknown_EnableModeless(a2, a3 == 0);
  return result;
}
