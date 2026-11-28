/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z @ 0x69C1AAF1
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58 (-_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandl.c)
 *     ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UAGJPBG0PAPAG1@Z @ 0x69AC1580 (-TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UAGJPBG0PAPAG1@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
        CBrowserRegistryCache *this,
        const unsigned __int16 *lpString1,
        const unsigned __int16 *a3,
        bool *a4,
        unsigned __int16 (*a5)[2][39])
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // eax
  int v7; // ecx
  unsigned int i; // esi
  CBrowserRegistryCache *v9; // ecx
  int result; // eax
  unsigned int v11; // ecx
  int v12; // esi
  unsigned int v13; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-10h]
  int v15; // [esp+Ch] [ebp-8h]
  unsigned int v16; // [esp+10h] [ebp-4h]

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v6 = (unsigned __int16 *)a5;
    v7 = 2;
    do
    {
      *v6 = 0;
      v6 += 39;
      --v7;
    }
    while ( v7 );
  }
  for ( i = 0; i < 2; ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, (&c_rgszBrowserExts)[i], -1, 1) == 2 )
      break;
  }
  if ( i >= 2 )
    result = -2147024809;
  else
    result = CBrowserRegistryCache::EnsureCache(v9, 0);
  v15 = result;
  if ( result >= 0 )
  {
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    v11 = 0;
    v16 = 0;
    if ( dword_69D4565C )
    {
      v12 = 78 * i;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(v12 + *((_DWORD *)pv + v11) + 520), -1, 1) != 2 )
      {
        v11 = v16 + 1;
        v16 = v11;
        if ( v11 >= dword_69D4565C )
          goto LABEL_18;
      }
      *a4 = 1;
      if ( a5 )
      {
        do
        {
          StringCchCopyW(39, (char *)(*a5)[v5], (unsigned __int16 *)(v5 * 78 + *((_DWORD *)pv + v16) + 520), v13, v14);
          ++v5;
        }
        while ( v5 < 2 );
      }
    }
LABEL_18:
    LeaveCriticalSection(&g_BrowserRegistryCache);
    return v15;
  }
  return result;
}
