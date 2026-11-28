/*
 * XREFs of TraceFilterEngineValidateAndStoreRules @ 0x1C01B2840
 * Callers:
 *     PrepareAndStoreFilterData @ 0x1C00EF480 (PrepareAndStoreFilterData.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B2718 (TraceFilterEngineStoreFilterRulesInternal.c)
 */

__int64 __fastcall TraceFilterEngineValidateAndStoreRules(__int64 a1, void *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0;
  if ( !a3 )
    return 3221225485LL;
  result = TraceFilterEngineStoreFilterRulesInternal(a1, 0LL, &v8);
  if ( !(_DWORD)result )
  {
    if ( !a2 )
    {
LABEL_7:
      *a3 = v8;
      return v3;
    }
    if ( *a3 < v8 )
    {
      v3 = -1073741306;
      goto LABEL_7;
    }
    memset(a2, 0, *a3);
    return TraceFilterEngineStoreFilterRulesInternal(a1, (__int64)a2, a3);
  }
  return result;
}
