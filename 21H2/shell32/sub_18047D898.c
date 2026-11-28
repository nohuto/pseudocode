/*
 * XREFs of sub_18047D898 @ 0x18047D898
 * Callers:
 *     sub_18047DB30 @ 0x18047DB30 (sub_18047DB30.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

int __fastcall sub_18047D898(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EC2A0;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  sub_18002BDEC((void **)(a1 + 104));
  sub_18002BDEC((void **)(a1 + 112));
  sub_18002BDEC((void **)(a1 + 176));
  sub_180034C18((__int64 *)(a1 + 120));
  sub_180034C40((__int64 *)(a1 + 128));
  sub_180034C40((__int64 *)(a1 + 96));
  sub_180034C40((__int64 *)(a1 + 224));
  sub_180034C40((__int64 *)(a1 + 160));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180018090((__int64 *)(a1 + 80));
  return sub_1800B8080(a1);
}
