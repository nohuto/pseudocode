/*
 * XREFs of ?Create@?$CDSA_Base@UMODULEENTRY@@@@QAEHH@Z @ 0x698B08AB
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<MODULEENTRY>::Create(HDSA *this, int a2)
{
  HDSA v3; // eax

  v3 = DSA_Create(8, 1);
  *this = v3;
  return v3 != 0;
}
