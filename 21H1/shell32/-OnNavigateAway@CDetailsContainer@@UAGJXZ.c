/*
 * XREFs of ?OnNavigateAway@CDetailsContainer@@UAGJXZ @ 0x698F9F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDetailsContainer::OnNavigateAway(CDetailsContainer *this)
{
  if ( *((_BYTE *)this + 24) )
    *((_BYTE *)this + 24) = 0;
  return 0;
}
