/*
 * XREFs of ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x18036F650
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18036D7E0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000C9F8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x18036F370 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x18036F7F8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 */

__int64 __fastcall AccountsSettingsController::Create(
        struct AccountsSettingsUI *a1,
        struct AppInfo *a2,
        bool a3,
        struct AccountsSettingsController **a4)
{
  AccountsSettingsController *v8; // rax
  AccountsSettingsController *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (AccountsSettingsController *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = AccountsSettingsController::AccountsSettingsController(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = AccountsSettingsController::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
    {
      *a4 = v9;
    }
    else
    {
      CSafeElementProxy::Detach(v9);
      CSafeElementProxy::Release(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
