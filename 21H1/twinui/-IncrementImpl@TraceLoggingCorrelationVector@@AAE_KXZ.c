/*
 * XREFs of ?IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ @ 0x1024C936
 * Callers:
 *     ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD (-IncrementCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     <none>
 */

int __thiscall TraceLoggingCorrelationVector::IncrementImpl(TraceLoggingCorrelationVector *this)
{
  signed __int64 *v1; // eax
  signed __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  __int64 v4; // rdi
  signed __int64 v7; // [esp+14h] [ebp-Ch]
  volatile signed __int64 *i; // [esp+1Ch] [ebp-4h]

  v1 = (signed __int64 *)((char *)this + 136);
  for ( i = (volatile signed __int64 *)((char *)this + 136); ; v1 = (signed __int64 *)i )
  {
    v2 = *v1;
    v7 = v2;
    if ( _InterlockedCompareExchange64(i, v2, v2) != v2 )
      continue;
    LODWORD(v3) = HIDWORD(v2) & 0x7FFFFFFF;
    if ( (_DWORD)v2 == 0x7FFFFFFF || v2 < 0 )
      break;
    HIDWORD(v3) = 0;
    v4 = (unsigned int)v2 + 1LL;
    if ( v4 == 10
      || v4 == 100
      || v4 == 1000
      || v4 == 10000
      || v4 == 100000
      || v4 == 1000000
      || v4 == 10000000
      || v4 == 100000000
      || v4 == 1000000000 )
    {
      ++v3;
    }
    if ( v3 < *((unsigned __int8 *)this + 130) )
    {
      if ( _InterlockedCompareExchange64(i, __SPAIR64__((HIDWORD(v4) | v3) & 0x7FFFFFFF, v4), v7) == v7 )
        return v4;
    }
    else if ( _InterlockedCompareExchange64(i, __SPAIR64__((unsigned int)v3 | 0x80000000, v7), v7) == v7 )
    {
      return v7;
    }
  }
  return v2;
}
