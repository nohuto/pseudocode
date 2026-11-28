/*
 * XREFs of sub_180148610 @ 0x180148610
 * Callers:
 *     sub_18013C1E8 @ 0x18013C1E8 (sub_18013C1E8.c)
 *     sub_18013C230 @ 0x18013C230 (sub_18013C230.c)
 *     sub_18013C304 @ 0x18013C304 (sub_18013C304.c)
 *     sub_18013DF98 @ 0x18013DF98 (sub_18013DF98.c)
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 * Callees:
 *     sub_1801486F4 @ 0x1801486F4 (sub_1801486F4.c)
 */

unsigned __int64 __fastcall sub_180148610(__int64 a1)
{
  unsigned __int64 result; // rax

  sub_1801486F4(a1, 0LL);
  result = *(_QWORD *)(a1 + 128);
  if ( result >= 0x19 )
  {
    *(_BYTE *)(a1 + 24) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * result + 28) = 0;
    ++*(_QWORD *)(a1 + 128);
  }
  return result;
}
