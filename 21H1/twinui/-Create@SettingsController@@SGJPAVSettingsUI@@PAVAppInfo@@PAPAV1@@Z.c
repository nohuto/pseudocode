/*
 * XREFs of ?Create@SettingsController@@SGJPAVSettingsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x1035F335
 * Callers:
 *     ?Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1035E1AD (-Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??0SettingsController@@IAE@XZ @ 0x1035EE19 (--0SettingsController@@IAE@XZ.c)
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 */

int __userpurge SettingsController::Create@<eax>(
        struct AppInfo *a1@<edx>,
        struct SettingsUI *a2@<ecx>,
        struct SettingsUI *a3,
        struct AppInfo *a4,
        struct SettingsController **a5)
{
  SettingsController *v5; // esi
  SettingsController *v7; // eax
  int v8; // edi

  v5 = 0;
  *(_DWORD *)a3 = 0;
  v7 = (SettingsController *)operator new(0x88u);
  if ( v7 )
    v5 = SettingsController::SettingsController(v7);
  if ( !v5 )
    return -2147024882;
  v8 = SettingsController::Initialize(v5, a2, a1);
  if ( v8 >= 0 )
  {
    *(_DWORD *)a3 = v5;
  }
  else
  {
    CSafeElementProxy::Detach(v5);
    CSafeElementProxy::Release(v5);
  }
  return v8;
}
