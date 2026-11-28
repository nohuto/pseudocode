/*
 * XREFs of ?ForceModalCollapse@CMBMsgFilter@@QAEXXZ @ 0x69CD472D
 * Callers:
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 */

void __usercall CMBMsgFilter::ForceModalCollapse(CMBMsgFilter *this@<ecx>, int a2@<ebx>, int a3@<edi>)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 86);
  if ( (v3 & 0x20) != 0 )
  {
    *((_DWORD *)this + 86) = v3 & 0xFFFFFFDF;
    CMBMsgFilter::SetContext(this, a2, a3, 0, 1);
  }
}
