/*
 * XREFs of _lambda_8f77c9a6761648938919646c45176788_::operator() @ 0x103B851F
 * Callers:
 *     ?Invoke@TouchpadKeyboardAction@@UAGJXZ @ 0x103B8590 (-Invoke@TouchpadKeyboardAction@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__userpurge lambda_8f77c9a6761648938919646c45176788_::operator()@<eax>(
        _DWORD *result@<eax>,
        _DWORD *a2@<ecx>,
        unsigned __int16 a3,
        unsigned __int16 a4,
        int a5)
{
  LOWORD(result) = a3;
  if ( (a3 & *(_WORD *)(*a2 + 12)) != 0 )
  {
    result = (_DWORD *)a2[1];
    if ( *result < 0xCu )
    {
      *(_WORD *)(a2[2] + 16 * *result) = a4;
      *(_WORD *)(a2[2] + 16 * *(_DWORD *)a2[1] + 2) = MapVirtualKeyExW(a4, 0, 0);
      *(_DWORD *)(a2[2] + 16 * *(_DWORD *)a2[1] + 4) = a5;
      result = (_DWORD *)a2[1];
      ++*result;
    }
  }
  return result;
}
