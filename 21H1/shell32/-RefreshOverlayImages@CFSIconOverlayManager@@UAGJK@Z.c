/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z @ 0x69901B30
 * Callers:
 *     _RefreshOverlayImages@0 @ 0x69901905 (_RefreshOverlayImages@0.c)
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YGXXZ @ 0x69901BE3 (-EnableExternalOverlayIdentifiers@@YGXXZ.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x6991E2AD (-_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, unsigned int a2)
{
  CFSIconOverlayManager *v2; // ecx
  int i; // edi
  int j; // ebx
  int v5; // eax
  RTL_SRWLOCK *v6; // ebx
  int k; // esi
  struct _DSA *Ptr; // eax
  int v10; // ecx
  _DWORD *ItemPtr; // eax
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-4h]

  SRWLock = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v2);
  for ( i = 0; i < 24; i += 4 )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v5 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(i + v5) + 20))(
        *(_DWORD *)(**(_DWORD **)(i + v5) + 20),
        *(_DWORD *)(i + v5),
        -1,
        j);
    }
  }
  v6 = this + 3;
  if ( a2 )
  {
    ReleaseSRWLockExclusive(SRWLock);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(SRWLock);
    for ( k = 0; ; ++k )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      v10 = Ptr ? *(_DWORD *)Ptr : 0;
      if ( k >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(Ptr, k);
      if ( (a2 & 2) != 0 )
        ItemPtr[6] = -1;
      if ( (a2 & 1) != 0 )
        ItemPtr[7] = -1;
    }
    v6 = this + 3;
  }
  ReleaseSRWLockExclusive(v6);
  return 0;
}
