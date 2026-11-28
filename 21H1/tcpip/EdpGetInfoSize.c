/*
 * XREFs of EdpGetInfoSize @ 0x1C01B1BDC
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B128C (EdpAuditLogApplicationLearningNetwork.c)
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01B14AC (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpGetInfoSize(_WORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v3 = 0x7FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0x80070057 : 0;
    if ( v3 )
      v2 = 0x7FFFFFFF - v3;
    else
      v2 = 0LL;
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result >= 0 )
  {
    if ( v2 + 1 >= v2 && is_mul_ok(v2 + 1, 2uLL) )
    {
      result = 0LL;
      *a2 = 2 * (v2 + 1);
    }
    else
    {
      return 2147942934LL;
    }
  }
  return result;
}
