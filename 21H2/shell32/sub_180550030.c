/*
 * XREFs of sub_180550030 @ 0x180550030
 * Callers:
 *     sub_18054F250 @ 0x18054F250 (sub_18054F250.c)
 *     sub_18054FEE0 @ 0x18054FEE0 (sub_18054FEE0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

HLOCAL __fastcall sub_180550030(volatile __int64 *hMem)
{
  HLOCAL result; // rax

  if ( hMem )
  {
    sub_180048740(hMem, 0LL);
    sub_180048740(hMem + 1, 0LL);
    sub_180048740(hMem + 2, 0LL);
    return LocalFree((HLOCAL)hMem);
  }
  return result;
}
