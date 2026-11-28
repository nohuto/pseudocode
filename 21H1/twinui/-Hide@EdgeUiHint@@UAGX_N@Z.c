/*
 * XREFs of ?Hide@EdgeUiHint@@UAGX_N@Z @ 0x10238B50
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2 (-DestroyHint@EdgeUiHint@@AAEX_N@Z.c)
 */

void __userpurge EdgeUiHint::Hide(DWM_TIMING_INFO *a1@<esi>, EdgeUiHint *this, bool a3)
{
  EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 12), a1, a3);
}
