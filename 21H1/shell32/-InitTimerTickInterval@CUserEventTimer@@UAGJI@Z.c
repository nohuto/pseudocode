/*
 * XREFs of ?InitTimerTickInterval@CUserEventTimer@@UAGJI@Z @ 0x69B9F370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserEventTimer::InitTimerTickInterval(CUserEventTimer *this, unsigned int a2)
{
  int *v2; // eax
  int v3; // eax
  unsigned int v5; // eax

  v2 = (int *)*((_DWORD *)this + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( v3 > 0 )
    return -2147467259;
  v5 = a2;
  if ( !a2 )
    v5 = 5000;
  *((_DWORD *)this + 6) = v5;
  return 0;
}
