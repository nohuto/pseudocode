/*
 * XREFs of ?_GetNextChunk@CGrepConditionEvaluator@@AAEJXZ @ 0x10310D67
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall CGrepConditionEvaluator::_GetNextChunk(CGrepConditionEvaluator *this)
{
  char *v2; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, char *); // ecx
  int result; // eax
  size_t v5; // [esp-4h] [ebp-10h]

  v2 = (char *)this + 68;
  do
  {
    LODWORD(v5) = 52;
    memset(v2, 0, v5);
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 16);
    result = v3(v3, *((_DWORD *)this + 16), v2);
  }
  while ( !result && (*((_DWORD *)this + 19) & 3) == 0 );
  if ( result == -2147215616 || result == 268036 || result == -2147215609 || result == -2147215608 )
    result = 1;
  if ( !result )
    ++*((_DWORD *)this + 30);
  return result;
}
