/*
 * XREFs of sub_18013E0D0 @ 0x18013E0D0
 * Callers:
 *     sub_18013BF6C @ 0x18013BF6C (sub_18013BF6C.c)
 *     sub_18013EE08 @ 0x18013EE08 (sub_18013EE08.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_1801486F4 @ 0x1801486F4 (sub_1801486F4.c)
 *     sub_180148828 @ 0x180148828 (sub_180148828.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 * Callees:
 *     sub_180147720 @ 0x180147720 (sub_180147720.c)
 */

char __fastcall sub_18013E0D0(__int64 a1, _BYTE *a2)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 2072) < *(_QWORD *)(a1 + 2080) || (result = sub_180147720(a1, 1LL)) != 0 )
  {
    result = 1;
    *(_BYTE *)(*(_QWORD *)(a1 + 2072))++ = *a2;
  }
  return result;
}
