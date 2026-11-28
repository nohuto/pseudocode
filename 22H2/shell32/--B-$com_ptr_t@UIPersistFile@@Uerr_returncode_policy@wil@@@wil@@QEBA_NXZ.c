/*
 * XREFs of ??B?$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ @ 0x180133668
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804610D4 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::com_ptr_t<IPersistFile,wil::err_returncode_policy>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}
