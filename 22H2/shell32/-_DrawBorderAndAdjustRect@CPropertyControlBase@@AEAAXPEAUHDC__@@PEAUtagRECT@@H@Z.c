/*
 * XREFs of ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x180427E90
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180429040 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x180428EB0 (-_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z.c)
 */

void __fastcall CPropertyControlBase::_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  if ( (unsigned int)CPropertyControlBase::_ShouldDrawBorders(this, a4) )
    (*(void (__fastcall **)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)this + 96LL))(
      this,
      a2,
      a3,
      a4);
}
