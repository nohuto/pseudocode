/*
 * XREFs of sub_1800CD498 @ 0x1800CD498
 * Callers:
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_18046DBA0 @ 0x18046DBA0 (sub_18046DBA0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800CD498(_QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  sub_18001CDF8((__int64)a1);
}
