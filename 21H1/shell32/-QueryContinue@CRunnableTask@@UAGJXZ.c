/*
 * XREFs of ?QueryContinue@CRunnableTask@@UAGJXZ @ 0x69A73650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  unsigned int v1; // ecx

  v1 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    LOBYTE(v1) = *((_DWORD *)this + 4) != 2;
    v1 = ((v1 - 1) & 0xFFFFC005) - 2147467259;
  }
  return v1 != 0;
}
