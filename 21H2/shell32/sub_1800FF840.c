/*
 * XREFs of sub_1800FF840 @ 0x1800FF840
 * Callers:
 *     sub_1800FF10C @ 0x1800FF10C (sub_1800FF10C.c)
 *     sub_1800FF5C0 @ 0x1800FF5C0 (sub_1800FF5C0.c)
 *     sub_1800FF6EC @ 0x1800FF6EC (sub_1800FF6EC.c)
 *     sub_1803F1910 @ 0x1803F1910 (sub_1803F1910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FF840(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8

  v3 = 0;
  if ( a2 >= *(_QWORD *)(a1 + 24) )
  {
    v4 = a2 - *(_QWORD *)(a1 + 24);
    v5 = v4 + a3;
    if ( v5 >= v4 )
      return v5 <= *(unsigned int *)(a1 + 32);
  }
  return v3;
}
