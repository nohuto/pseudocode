/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KKK@Z @ 0x69BBD710
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QAGJABU_GUID@@KKK@Z @ 0x69BBD697 (-UpdateProgress@CBrowserProgressAggregator@@QAGJABU_GUID@@KKK@Z.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::UpdateProgress(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        CBrowserProgressAggregator *a3,
        struct _GUID *a4,
        unsigned int a5)
{
  int IsCurrentSession; // edi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 12),
                       *((_DWORD *)this + 11),
                       &v9);
  if ( IsCurrentSession >= 0 && v9 )
    CBrowserProgressAggregator::UpdateProgress(a2, *((_DWORD *)this + 12), a3, a4, a5, v7, v8);
  return IsCurrentSession;
}
