/*
 * XREFs of sub_1802B0750 @ 0x1802B0750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B0750(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(unsigned int *)(a1 + 24);
  if ( v5 < *(_QWORD *)(v4 + 40) )
    return sub_1802B3524(v4, v5, a2);
  else
    return 2147650721LL;
}
