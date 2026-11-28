/*
 * XREFs of _RefreshOverlayImages@0 @ 0x69901905
 * Callers:
 *     _SHELL32_RefreshOverlayImages@0 @ 0x69901900 (_SHELL32_RefreshOverlayImages@0.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _IconCacheFlush@4 @ 0x6995B99A (_IconCacheFlush@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 *     ?Release@CFSIconOverlayManager@@UAGKXZ @ 0x69901AD0 (-Release@CFSIconOverlayManager@@UAGKXZ.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z @ 0x69901B30 (-RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z.c)
 */

int __fastcall RefreshOverlayImages(CFSIconOverlayManager *a1)
{
  int result; // eax
  int (__stdcall *v2)(CFSIconOverlayManager *__hidden, unsigned int); // esi
  unsigned int (__stdcall *v3)(CFSIconOverlayManager *__hidden); // esi
  unsigned int v4; // [esp-8h] [ebp-Ch]
  CFSIconOverlayManager *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = a1;
  LOBYTE(a1) = 0;
  result = _GetIconOverlayManagerImpl(a1, &v5);
  if ( result >= 0 )
  {
    v2 = *(int (__stdcall **)(CFSIconOverlayManager *__hidden, unsigned int))(*(_DWORD *)dword_69D458D0 + 20);
    v4 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    if ( v2 == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(dword_69D458D0, v4);
    else
      ((void (__thiscall *)(int (__stdcall *)(CFSIconOverlayManager *__hidden, unsigned int), CFSIconOverlayManager *, unsigned int))v2)(
        v2,
        dword_69D458D0,
        v4);
    v3 = *(unsigned int (__stdcall **)(CFSIconOverlayManager *__hidden))(*(_DWORD *)v5 + 8);
    if ( v3 == CFSIconOverlayManager::Release )
      return CFSIconOverlayManager::Release(v5);
    else
      return ((int (__thiscall *)(_DWORD, CFSIconOverlayManager *))v3)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return result;
}
