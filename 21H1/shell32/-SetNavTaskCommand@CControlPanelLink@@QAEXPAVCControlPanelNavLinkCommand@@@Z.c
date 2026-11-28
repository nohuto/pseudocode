/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z @ 0x69B35716
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC (--_GCControlPanelNavLinkCommand@@QAEPAXI@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ @ 0x69CF24A6 (-Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ.c)
 */

void __thiscall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  CControlPanelNavLinkCommand *v3; // ecx

  v3 = (CControlPanelNavLinkCommand *)*((_DWORD *)this + 59);
  if ( v3 )
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v3, (unsigned int)v3);
  *((_DWORD *)this + 59) = CControlPanelNavLinkCommand::Copy(a2);
}
