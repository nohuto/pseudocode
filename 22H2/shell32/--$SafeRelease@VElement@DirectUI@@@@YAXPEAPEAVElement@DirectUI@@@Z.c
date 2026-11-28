/*
 * XREFs of ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180349A68
 * Callers:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x180349C40 (--_ECAnimationCallback@@UEAAPEAXI@Z.c)
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180349E50 (-HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<DirectUI::Element>(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DirectUI::Element::Release(v1);
  return (int)v1;
}
