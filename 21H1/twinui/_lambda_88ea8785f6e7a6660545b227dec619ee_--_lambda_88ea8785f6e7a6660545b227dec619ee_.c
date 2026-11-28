/*
 * XREFs of _lambda_88ea8785f6e7a6660545b227dec619ee_::_lambda_88ea8785f6e7a6660545b227dec619ee_ @ 0x1014A5BF
 * Callers:
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int *__thiscall lambda_88ea8785f6e7a6660545b227dec619ee_::_lambda_88ea8785f6e7a6660545b227dec619ee_(int *this, int *a2)
{
  int v2; // eax

  v2 = *a2;
  *this = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  return this;
}
