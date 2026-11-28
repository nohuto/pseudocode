/*
 * XREFs of _lambda_cdce19f3fead35780f83ca403c267352_::operator() @ 0x6999041D
 * Callers:
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___ @ 0x699903CF (Windows--FileHelpers--ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___.c)
 * Callees:
 *     ?ULongLongAdd@@YGJ_K0PA_K@Z @ 0x69A83D38 (-ULongLongAdd@@YGJ_K0PA_K@Z.c)
 */

int *__thiscall lambda_cdce19f3fead35780f83ca403c267352_::operator()(int this, int a2)
{
  int *result; // eax
  unsigned __int64 *v4; // [esp+0h] [ebp-8h]

  result = *(int **)(this + 8);
  if ( *result >= 0 )
  {
    result = *(int **)(this + 4);
    if ( *(_QWORD *)(a2 + 16) >= (__int64)(unsigned int)*result )
    {
      result = (int *)ULongLongAdd(*(_QWORD *)*(_DWORD *)this, *(_QWORD *)(a2 + 16), v4);
      **(_DWORD **)(this + 8) = result;
    }
  }
  return result;
}
