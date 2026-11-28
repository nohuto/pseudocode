/*
 * XREFs of sub_1805735D0 @ 0x1805735D0
 * Callers:
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 * Callees:
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 */

__int64 __fastcall sub_1805735D0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax

  v2 = 0;
  v3 = sub_18056355C(a1 - 376, a2, 0LL);
  if ( v3 )
  {
    v2 = *(_DWORD *)(v3 + 12);
    sub_180561620(v3);
  }
  return v2;
}
