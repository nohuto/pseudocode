/*
 * XREFs of ?_HaveGFAAndGVIExpired@CMtPtRemote@@AAEHXZ @ 0x69C528A0
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CMtPtRemote::_HaveGFAAndGVIExpired(CMtPtRemote *this)
{
  int v2; // edi
  DWORD TickCount; // eax
  int v4; // edx
  DWORD v5; // esi

  v2 = 0;
  TickCount = GetTickCount();
  v4 = *((_DWORD *)this + 139);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    return 1;
  }
  return v2;
}
