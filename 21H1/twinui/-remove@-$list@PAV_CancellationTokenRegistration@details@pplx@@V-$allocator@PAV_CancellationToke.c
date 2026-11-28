/*
 * XREFs of ?remove@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0DA
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration.c)
 * Callees:
 *     <none>
 */

int __thiscall std::list<pplx::details::_CancellationTokenRegistration *>::remove(_DWORD *this, int *a2)
{
  int result; // eax
  _DWORD **v4; // edi
  _DWORD *v5; // esi
  _DWORD *v6; // eax
  void *v7; // [esp-4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-4h]

  result = *a2;
  v4 = (_DWORD **)*this;
  v8 = *a2;
  v5 = *(_DWORD **)*this;
  while ( v5 != v4 )
  {
    if ( v5[2] == result )
    {
      v6 = (_DWORD *)v5[1];
      v7 = v5;
      v5 = (_DWORD *)*v5;
      *v6 = v5;
      v5[1] = v6;
      operator delete(v7);
      --this[1];
      result = v8;
    }
    else
    {
      v5 = (_DWORD *)*v5;
    }
  }
  return result;
}
