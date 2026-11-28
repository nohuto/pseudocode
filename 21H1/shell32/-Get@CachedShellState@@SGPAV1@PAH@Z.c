/*
 * XREFs of ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5
 * Callers:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?Install_AdvancedShellSettings@@YGXXZ @ 0x69ADDC12 (-Install_AdvancedShellSettings@@YGXXZ.c)
 * Callees:
 *     ?Create@CachedShellState@@CGPAV1@PAH@Z @ 0x69911977 (-Create@CachedShellState@@CGPAV1@PAH@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 *     ?Destroy@CachedShellState@@QAEXXZ @ 0x6996C525 (-Destroy@CachedShellState@@QAEXXZ.c)
 *     ?_IsUpToDate@CachedShellState@@AAEHXZ @ 0x6996CBFD (-_IsUpToDate@CachedShellState@@AAEHXZ.c)
 */

struct CachedShellState *__thiscall CachedShellState::Get(_DWORD *this)
{
  CachedShellState *v1; // eax
  CachedShellState *v2; // esi
  CachedShellState *v4; // ecx
  int *v5; // [esp+0h] [ebp-Ch]

  v1 = g_pcssCache;
  *this = 0;
  do
  {
    v2 = v1;
    if ( !v1 || *(_DWORD *)v1 != SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED) )
    {
      ReleaseSRWLockShared(&g_srwCachedShellState);
      AcquireSRWLockExclusive(&g_srwCachedShellState);
      if ( g_pcssCache )
      {
        if ( CachedShellState::_IsUpToDate(g_pcssCache) )
        {
          v2 = g_pcssCache;
LABEL_9:
          ReleaseSRWLockExclusive(&g_srwCachedShellState);
          AcquireSRWLockShared(&g_srwCachedShellState);
          goto LABEL_4;
        }
        v4 = g_pcssCache;
        if ( g_pcssCache )
        {
          g_pcssCache = 0;
          CachedShellState::Destroy(v4);
        }
      }
      v2 = CachedShellState::Create(v5);
      g_pcssCache = v2;
      if ( !v2 )
      {
        v2 = (CachedShellState *)&CachedShellState::s_cssDefault;
        if ( !dword_69D45508 || !CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          dword_69D45508 = (int)&CachedShellState::s_rssDefault;
          CachedShellState::_UpdateSettings((CachedShellState *)&CachedShellState::s_cssDefault);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v2 == (CachedShellState *)&CachedShellState::s_cssDefault )
      break;
    v1 = g_pcssCache;
  }
  while ( v2 != g_pcssCache );
  return v2;
}
