/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ @ 0x698E6F10
 * Callers:
 *     ?GIT_CancelProgressUI@@YGJK@Z @ 0x69902CFB (-GIT_CancelProgressUI@@YGJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QAGJXZ @ 0x698E6F46 (-CancelProgressUI@CBrowserProgressAggregator@@QAGJXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::CancelProgressUI(CBrowserProgressAggregatorConnector *this)
{
  int IsCurrentSession; // edi
  CBrowserProgressAggregator *v3; // [esp+0h] [ebp-Ch]
  int v4; // [esp+8h] [ebp-4h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 12),
                       *((_DWORD *)this + 11),
                       &v4);
  if ( IsCurrentSession >= 0 && v4 )
    CBrowserProgressAggregator::CancelProgressUI(v3);
  return IsCurrentSession;
}
