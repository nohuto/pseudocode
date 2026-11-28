/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19400
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 */

int __stdcall CChooseColumnsCommand::Invoke(
        CChooseColumnsCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown *v3; // esi
  HWND v5; // [esp+4h] [ebp-8h] BYREF

  v3 = (IUnknown *)*((_DWORD *)this - 1);
  GetWindowFromSite(v3, &v5);
  return DoCustomizeColumns(v5, v3);
}
