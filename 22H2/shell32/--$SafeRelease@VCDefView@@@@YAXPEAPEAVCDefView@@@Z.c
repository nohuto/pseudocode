/*
 * XREFs of ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1802038C0
 * Callers:
 *     DefView_CopyHook @ 0x180222A90 (DefView_CopyHook.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18004B340 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView *__fastcall SafeRelease<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDefView *)CDefView::Release(result);
  return result;
}
