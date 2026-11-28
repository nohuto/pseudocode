/*
 * XREFs of sub_1803E7E60 @ 0x1803E7E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057D580 @ 0x18057D580 (sub_18057D580.c)
 */

__int64 __fastcall sub_1803E7E60(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    for ( i = *(_DWORD *)(a1 + 32); (--i & 0x80000000) == 0; sub_18057D580(*(_QWORD *)(a1 + 40), i) )
      ;
    return 0LL;
  }
  return result;
}
