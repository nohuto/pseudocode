/*
 * XREFs of ?IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ @ 0x699087B5
 * Callers:
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 * Callees:
 *     <none>
 */

int __thiscall TraceLoggingCorrelationVector::IncrementImpl(TraceLoggingCorrelationVector *this)
{
  signed __int64 *v1; // eax
  unsigned __int64 v3; // rcx
  signed __int64 v4; // rdi
  __int64 v5; // rdi
  signed __int64 v7; // [esp+14h] [ebp-Ch]
  volatile signed __int64 *i; // [esp+1Ch] [ebp-4h]

  v1 = (signed __int64 *)((char *)this + 136);
  for ( i = (volatile signed __int64 *)((char *)this + 136); ; v1 = (signed __int64 *)i )
  {
    v4 = *v1;
    v7 = v4;
    if ( _InterlockedCompareExchange64(i, v4, v4) != v4 )
      continue;
    LODWORD(v3) = HIDWORD(v4) & 0x7FFFFFFF;
    if ( (_DWORD)v4 == 0x7FFFFFFF || v4 < 0 )
      break;
    HIDWORD(v3) = 0;
    v5 = (unsigned int)v4 + 1LL;
    if ( v5 == 10
      || v5 == 100
      || v5 == 1000
      || v5 == 10000
      || v5 == 100000
      || v5 == 1000000
      || v5 == 10000000
      || v5 == 100000000
      || v5 == 1000000000 )
    {
      ++v3;
    }
    if ( v3 >= *((unsigned __int8 *)this + 130) )
    {
      if ( _InterlockedCompareExchange64(i, __SPAIR64__((unsigned int)v3 | 0x80000000, v7), v7) == v7 )
        return v7;
    }
    else if ( _InterlockedCompareExchange64(i, __SPAIR64__((HIDWORD(v5) | v3) & 0x7FFFFFFF, v5), v7) == v7 )
    {
      return v5;
    }
  }
  return v4;
}
