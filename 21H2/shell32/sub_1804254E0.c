/*
 * XREFs of sub_1804254E0 @ 0x1804254E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 */

__int64 __fastcall sub_1804254E0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx

  v2 = a2;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 24) )
    return 2147650721LL;
  sub_1803FF110((__int64 *)(*(_QWORD *)(a1 + 16) + 8LL * a2));
  v5 = *(_QWORD *)(a1 + 24);
  if ( v2 != v5 - 1 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 16) + 8 * v2),
      (const void *)(*(_QWORD *)(a1 + 16) + 8 * v2 + 8),
      8 * (v5 - v2) - 8);
    v5 = *(_QWORD *)(a1 + 24);
  }
  *(_QWORD *)(a1 + 24) = v5 - 1;
  return 0LL;
}
