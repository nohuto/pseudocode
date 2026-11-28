/*
 * XREFs of ?Unregister@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@K@Z @ 0x69902900
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z @ 0x6990293C (-Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::Unregister(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        CBrowserProgressAggregator *a3)
{
  int IsCurrentSession; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 12),
                       *((_DWORD *)this + 11),
                       &v7);
  if ( IsCurrentSession >= 0 && v7 )
    CBrowserProgressAggregator::Unregister(a3, v5, v6);
  return IsCurrentSession;
}
