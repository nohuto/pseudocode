/*
 * XREFs of ipp_tst_daz_ssx @ 0x1802D84B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_tst_daz_ssx()
{
  _BOOL8 result; // rax
  _DWORD v1[134]; // [rsp+0h] [rbp-218h] BYREF

  result = 0LL;
  memset(v1, 0, 0x200uLL);
  _fxsave(v1);
  if ( v1[7] )
    return (v1[7] & 0x40) != 0;
  return result;
}
