/*
 * XREFs of sub_18009A788 @ 0x18009A788
 * Callers:
 *     sub_18005C4C0 @ 0x18005C4C0 (sub_18005C4C0.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 * Callees:
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 */

signed __int64 __fastcall sub_18009A788(__int64 a1, char a2)
{
  __int64 v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // rbx
  __int64 i; // rax
  _QWORD *v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rax

  v2 = qword_180701A88;
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v2 + 8 * v5); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
      return i + 16;
  }
  if ( !a2 )
    return 0LL;
  v8 = sub_18008948C(0, 0x18uLL);
  v9 = (signed __int64)v8;
  if ( !v8 )
    return 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  *(_DWORD *)v8 = CurrentThreadId;
  _m_prefetchw((const void *)(v2 + 8 * v5));
  do
  {
    v10 = *(_QWORD *)(v2 + 8 * v5);
    *(_QWORD *)(v9 + 8) = v10;
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v5), v9, v10) );
  return v9 + 16;
}
