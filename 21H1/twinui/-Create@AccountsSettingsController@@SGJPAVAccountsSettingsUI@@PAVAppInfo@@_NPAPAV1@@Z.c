/*
 * XREFs of ?Create@AccountsSettingsController@@SGJPAVAccountsSettingsUI@@PAVAppInfo@@_NPAPAV1@@Z @ 0x103623F2
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??0AccountsSettingsController@@IAE@XZ @ 0x103621A5 (--0AccountsSettingsController@@IAE@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF (-Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z.c)
 */

int __userpurge AccountsSettingsController::Create@<eax>(
        struct AppInfo *a1@<edx>,
        struct AccountsSettingsUI *a2@<ecx>,
        struct AccountsSettingsUI *a3,
        struct AppInfo *a4,
        bool a5,
        struct AccountsSettingsController **a6)
{
  AccountsSettingsController *v6; // esi
  AccountsSettingsController *v8; // eax
  int v9; // edi

  v6 = 0;
  *(_DWORD *)a4 = 0;
  v8 = (AccountsSettingsController *)operator new(0x80u);
  if ( v8 )
    v6 = AccountsSettingsController::AccountsSettingsController(v8);
  if ( !v6 )
    return -2147024882;
  v9 = AccountsSettingsController::Initialize(v6, a2, a1, (bool)a3);
  if ( v9 >= 0 )
  {
    *(_DWORD *)a4 = v6;
  }
  else
  {
    CSafeElementProxy::Detach(v6);
    CSafeElementProxy::Release(v6);
  }
  return v9;
}
