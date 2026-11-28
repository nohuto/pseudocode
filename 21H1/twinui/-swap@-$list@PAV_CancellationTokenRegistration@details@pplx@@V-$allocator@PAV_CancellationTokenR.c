/*
 * XREFs of ?swap@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXAAV12@@Z @ 0x1013C126
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D (--1_CancellationTokenState@details@pplx@@UAE@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall std::list<pplx::details::_CancellationTokenRegistration *>::swap(int *this, int *a2)
{
  int v3; // edx
  int v4; // ecx
  int result; // eax

  if ( this != a2 )
  {
    v3 = *this;
    *this = *a2;
    *a2 = v3;
    v4 = this[1];
    result = a2[1];
    this[1] = result;
    a2[1] = v4;
  }
  return result;
}
