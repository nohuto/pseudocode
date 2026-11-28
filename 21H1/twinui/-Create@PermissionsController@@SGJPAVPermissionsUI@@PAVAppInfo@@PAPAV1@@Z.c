/*
 * XREFs of ?Create@PermissionsController@@SGJPAVPermissionsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x10400F02
 * Callers:
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??0PermissionsController@@IAE@XZ @ 0x10400D85 (--0PermissionsController@@IAE@XZ.c)
 *     ?Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z @ 0x10400FE1 (-Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z.c)
 */

int __userpurge PermissionsController::Create@<eax>(
        struct AppInfo *a1@<edx>,
        struct PermissionsUI *a2@<ecx>,
        struct PermissionsUI *a3,
        struct AppInfo *a4,
        struct PermissionsController **a5)
{
  PermissionsController *v5; // esi
  PermissionsController *v7; // eax
  int v8; // edi

  v5 = 0;
  *(_DWORD *)a3 = 0;
  v7 = (PermissionsController *)operator new(0x34u);
  if ( v7 )
    v5 = PermissionsController::PermissionsController(v7);
  if ( !v5 )
    return -2147024882;
  v8 = PermissionsController::Initialize(v5, a2, a1);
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
