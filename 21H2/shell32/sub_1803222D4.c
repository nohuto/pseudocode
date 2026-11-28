/*
 * XREFs of sub_1803222D4 @ 0x1803222D4
 * Callers:
 *     sub_180321600 @ 0x180321600 (sub_180321600.c)
 *     sub_180322130 @ 0x180322130 (sub_180322130.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803222D4(__int64 a1, _DWORD *a2)
{
  bool v3; // cf

  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 1:
      v3 = *a2 & 1;
      break;
    case 2:
      v3 = __CFSHR__(*a2, 2);
      break;
    case 0x800000:
      v3 = __CFSHR__(a2[7], 4);
      break;
    default:
      return 0LL;
  }
  return (unsigned int)-v3;
}
