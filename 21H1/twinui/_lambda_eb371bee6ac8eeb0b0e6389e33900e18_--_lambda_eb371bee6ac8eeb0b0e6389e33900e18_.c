/*
 * XREFs of _lambda_eb371bee6ac8eeb0b0e6389e33900e18_::_lambda_eb371bee6ac8eeb0b0e6389e33900e18_ @ 0x10144843
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC (-_StartCloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int *__thiscall lambda_eb371bee6ac8eeb0b0e6389e33900e18_::_lambda_eb371bee6ac8eeb0b0e6389e33900e18_(int *this, int *a2)
{
  int v3; // ecx

  v3 = *a2;
  *this = *a2;
  if ( v3 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v3 + 100));
  return this;
}
