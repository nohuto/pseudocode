/*
 * XREFs of ?Skip@CMergedFldrEnum@@UAGJK@Z @ 0x699722C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFldrEnum::Skip(CMergedFldrEnum *this, unsigned int a2)
{
  *((_DWORD *)this + 4) += a2;
  return 0;
}
