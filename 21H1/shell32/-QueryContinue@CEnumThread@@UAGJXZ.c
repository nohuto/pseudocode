/*
 * XREFs of ?QueryContinue@CEnumThread@@UAGJXZ @ 0x69C297B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCanceled@CEnumLock@@QAEHXZ @ 0x69C2963D (-IsCanceled@CEnumLock@@QAEHXZ.c)
 */

BOOL __stdcall CEnumThread::QueryContinue(CEnumThread *this)
{
  int v1; // edx
  CEnumLock *v2; // ecx

  v1 = -2147418113;
  v2 = (CEnumLock *)*((_DWORD *)this + 15);
  if ( v2 )
    return CEnumLock::IsCanceled(v2);
  return v1;
}
