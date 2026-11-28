/*
 * XREFs of sub_1802CCDB0 @ 0x1802CCDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CD448 @ 0x1802CD448 (sub_1802CD448.c)
 */

__int64 __fastcall sub_1802CCDB0(__int64 a1)
{
  unsigned int v2; // eax
  void *v3; // rcx
  unsigned int v4; // edi

  v2 = sub_1802CD448(
         *(unsigned int *)(a1 + 72),
         *(_QWORD *)(a1 + 80),
         *(unsigned int *)(a1 + 76),
         *(_QWORD *)(a1 + 88),
         *(_DWORD *)(a1 + 96));
  v3 = *(void **)(a1 + 104);
  v4 = v2;
  if ( v3 )
    SetEvent(v3);
  return v4;
}
