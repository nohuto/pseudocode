/*
 * XREFs of sub_180576D70 @ 0x180576D70
 * Callers:
 *     sub_180576DE0 @ 0x180576DE0 (sub_180576DE0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180576D70(__int64 a1)
{
  *(_QWORD *)a1 = off_1805F53A8;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  return sub_1800B8080(a1);
}
