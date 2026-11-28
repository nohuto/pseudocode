/*
 * XREFs of sub_18013F260 @ 0x18013F260
 * Callers:
 *     sub_18014014C @ 0x18014014C (sub_18014014C.c)
 * Callees:
 *     sub_180148914 @ 0x180148914 (sub_180148914.c)
 */

__int64 __fastcall sub_18013F260(__int64 a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( *(_QWORD *)(a1 + 232) )
    sub_180148914();
  return sub_18013F79C(a1 + 8);
}
