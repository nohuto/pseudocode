/*
 * XREFs of ?_s_ReleaseOverlay@CFSIconOverlayManager@@CGHPAUFSIconOverlay@@PAX@Z @ 0x699498F0
 * Callers:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSIconOverlayManager::_s_ReleaseOverlay(int *p, void *pData)
{
  int v2; // ecx

  if ( p )
  {
    v2 = *p;
    *p = 0;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return 1;
}
