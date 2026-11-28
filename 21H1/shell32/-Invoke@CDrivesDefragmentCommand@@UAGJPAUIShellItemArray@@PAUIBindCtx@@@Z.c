/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 */

int __stdcall CDrivesDefragmentCommand::Invoke(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // esi
  int v4; // ecx
  HWND v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( *((_WORD *)this + 26) )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), &v6);
    return ShellExecCmdLineWithSite(0, v6, (WCHAR *)this + 26, 0, 1, v4, 3);
  }
  return v3;
}
