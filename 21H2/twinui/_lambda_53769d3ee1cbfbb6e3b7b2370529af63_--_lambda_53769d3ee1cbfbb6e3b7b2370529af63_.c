/*
 * XREFs of _lambda_53769d3ee1cbfbb6e3b7b2370529af63_::_lambda_53769d3ee1cbfbb6e3b7b2370529af63_ @ 0x1800C99AC
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB5C8 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1DE0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall lambda_53769d3ee1cbfbb6e3b7b2370529af63_::_lambda_53769d3ee1cbfbb6e3b7b2370529af63_(
        _QWORD *a1,
        volatile int *a2)
{
  _QWORD *v2; // r10
  __int64 v3; // rcx

  v2 = a1;
  v3 = *(_QWORD *)a2;
  *v2 = *(_QWORD *)a2;
  if ( v3 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 196), a2);
  return v2;
}
