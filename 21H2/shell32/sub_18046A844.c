/*
 * XREFs of sub_18046A844 @ 0x18046A844
 * Callers:
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 * Callees:
 *     sub_18046CA9C @ 0x18046CA9C (sub_18046CA9C.c)
 */

__int64 __fastcall sub_18046A844(__int64 a1)
{
  __int64 result; // rax

  result = sub_18046CA9C(a1, *(_QWORD *)(a1 + 216));
  switch ( (_DWORD)result )
  {
    case 0x8027000F:
      return 2150039573LL;
    case 0x80270010:
      return 2150039574LL;
    case 0x80270011:
      return 2150039575LL;
    case 0x80270012:
      return 2150039576LL;
    case 0x80270013:
      return 2150039577LL;
    case 0x80270014:
      return 2150039578LL;
  }
  return result;
}
