/*
 * XREFs of ?GetTypeString@CMtPtRemote@@UAEXPAGK@Z @ 0x69C522C0
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z @ 0x69C52170 (-GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z.c)
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49 (-_IsConnected@CMtPtRemote@@AAEHXZ.c)
 */

void __thiscall CMtPtRemote::GetTypeString(CMtPtRemote *this, LPWSTR lpBuffer, int cchBufferMax)
{
  int IsConnected; // eax

  *lpBuffer = 0;
  IsConnected = CMtPtRemote::_IsConnected(this);
  LoadStringW(g_hinst, IsConnected != 0 ? 9319 : 9308, lpBuffer, cchBufferMax);
}
