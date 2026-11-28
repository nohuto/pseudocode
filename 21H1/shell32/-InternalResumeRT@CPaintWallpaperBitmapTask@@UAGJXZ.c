/*
 * XREFs of ?InternalResumeRT@CPaintWallpaperBitmapTask@@UAGJXZ @ 0x69C8C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPaintWallpaperBitmapTask::InternalResumeRT(CPaintWallpaperBitmapTask *this)
{
  LPVOID ppv; // [esp+0h] [ebp-8h] BYREF

  if ( CoCreateInstance(&CLSID_DesktopWallpaper, 0, 4u, &_GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 96))(*(_DWORD *)(*(_DWORD *)ppv + 96), ppv);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 0;
}
