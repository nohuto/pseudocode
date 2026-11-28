/*
 * XREFs of ?_Incsize@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXI@Z @ 0x1013B584
 * Callers:
 *     ?push_back@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0A8 (-push_back@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationT.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::list<pplx::details::_CancellationTokenRegistration *>::_Incsize(_DWORD *this, unsigned int a2)
{
  int v2; // edx
  int result; // eax

  v2 = this[1];
  if ( 357913940 - v2 < a2 )
    std::_Xlength_error("list<T> too long");
  result = v2 + a2;
  this[1] = v2 + a2;
  return result;
}
