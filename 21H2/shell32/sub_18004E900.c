/*
 * XREFs of sub_18004E900 @ 0x18004E900
 * Callers:
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18004E890 @ 0x18004E890 (sub_18004E890.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 *     sub_180572E00 @ 0x180572E00 (sub_180572E00.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 *     sub_1805758A0 @ 0x1805758A0 (sub_1805758A0.c)
 * Callees:
 *     sub_18004E934 @ 0x18004E934 (sub_18004E934.c)
 *     sub_18055F8EC @ 0x18055F8EC (sub_18055F8EC.c)
 */

__int64 __fastcall sub_18004E900(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 336);
  if ( (result & 0x20000) != 0 )
  {
    if ( (result & 0x10000) != 0 )
    {
      sub_18055F8EC(a1, 0LL);
      return IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 8), &SID_SMenuPopup, &qword_18061A688, 2LL, 0, 0LL, 0LL);
    }
    else
    {
      return sub_18004E934();
    }
  }
  return result;
}
