/*
 * XREFs of ?Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z @ 0x104015D6
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AAEKXZ @ 0x10401090 (-_BackgroundLoader@PermissionsController@@AAEKXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1PermissionsProvider@@IAE@XZ @ 0x1040159E (--1PermissionsProvider@@IAE@XZ.c)
 *     ?Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z @ 0x10401700 (-Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z.c)
 */

int __userpurge PermissionsProvider::Create@<eax>(
        struct AppInfo *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct _GUID *a3,
        struct AppInfo *a4,
        const struct _GUID *a5,
        struct PermissionsProvider **a6)
{
  PermissionsProvider *v7; // esi
  int v8; // edi

  *(_DWORD *)a4 = 0;
  v7 = (PermissionsProvider *)operator new(0x24u);
  if ( v7 )
  {
    *(_DWORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 8) = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  v8 = PermissionsProvider::Initialize(v7, a2, a1, a3);
  if ( v8 >= 0 )
  {
    *(_DWORD *)a4 = v7;
  }
  else
  {
    PermissionsProvider::~PermissionsProvider((LPVOID *)v7);
    operator delete(v7);
  }
  return v8;
}
