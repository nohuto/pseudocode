/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100B9B60 (-GetOuterWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100FB7F0 (-GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFD40 (-RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x102C23C0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UAGJKPAUIImmersiveLayoutClient@@PAK@Z @ 0x102C2420 (-RegisterLayoutClient@CLayoutManager@@UAGJKPAUIImmersiveLayoutClient@@PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *this, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // edi
  char *v5; // ebx
  int v7; // esi
  int v8; // [esp-4h] [ebp-18h]
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-8h]

  v3 = this;
  *a3 = 0;
  SRWLock = this + 16;
  AcquireSRWLockShared(this + 16);
  v4 = -2147024809;
  v5 = 0;
  do
  {
    if ( v5 >= v3[18].Ptr )
      break;
    v8 = *((_DWORD *)v3[17].Ptr + (_DWORD)v5);
    if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 48))(*(_DWORD *)(*(_DWORD *)v8 + 48), v8) == a2 )
    {
      v7 = *((_DWORD *)this[17].Ptr + (_DWORD)v5);
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 4))(
          *(_DWORD *)(*(_DWORD *)v7 + 4),
          *((_DWORD *)this[17].Ptr + (_DWORD)v5));
      v4 = 0;
      *a3 = v7;
    }
    v3 = this;
    ++v5;
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(SRWLock);
  return v4;
}
