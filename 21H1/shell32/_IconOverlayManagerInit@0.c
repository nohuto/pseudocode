/*
 * XREFs of _IconOverlayManagerInit@0 @ 0x699019E1
 * Callers:
 *     _SHELL32_IconOverlayManagerInit@0 @ 0x69901970 (_SHELL32_IconOverlayManagerInit@0.c)
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35 (-CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CFSIconOverlayManager *__stdcall IconOverlayManagerInit()
{
  struct IUnknown ppv; // [esp+0h] [ebp-8h] BYREF
  void **v2; // [esp+4h] [ebp-4h]

  if ( !dword_69D458D0
    && CFSIconOverlayManager::CreateInstance(&ppv, (const struct _GUID *)ppv.__vftable, v2) >= 0
    && _InterlockedCompareExchange((volatile signed __int32 *)&dword_69D458D0, (signed __int32)ppv.__vftable, 0) )
  {
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))ppv.QueryInterface + 2))(
      *((_DWORD *)ppv.QueryInterface + 2),
      ppv.__vftable);
  }
  return dword_69D458D0;
}
