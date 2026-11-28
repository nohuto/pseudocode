/*
 * XREFs of ?_Callfns@ios_base@std@@AAEXW4event@12@@Z @ 0x1012776F
 * Callers:
 *     ?_Tidy@ios_base@std@@AAEXXZ @ 0x101277E3 (-_Tidy@ios_base@std@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::ios_base::_Callfns(_DWORD *this, int a2)
{
  int **i; // edi
  int result; // eax

  for ( i = (int **)this[11]; i; i = (int **)*i )
    result = ((int (__cdecl *)(int, _DWORD *, int *))i[2])(a2, this, i[1]);
  return result;
}
