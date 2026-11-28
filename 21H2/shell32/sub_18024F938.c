/*
 * XREFs of sub_18024F938 @ 0x18024F938
 * Callers:
 *     sub_180019300 @ 0x180019300 (sub_180019300.c)
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     sub_18006BDC0 @ 0x18006BDC0 (sub_18006BDC0.c)
 *     sub_18024F650 @ 0x18024F650 (sub_18024F650.c)
 * Callees:
 *     <none>
 */

__int32 __fastcall sub_18024F938(__int64 a1, __int32 a2)
{
  __int32 result; // eax
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 64) != a2 )
  {
    result = _InterlockedExchange((volatile __int32 *)(a1 + 64), a2);
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      if ( a2 )
        return SetEvent(v3);
      else
        return ResetEvent(v3);
    }
  }
  return result;
}
