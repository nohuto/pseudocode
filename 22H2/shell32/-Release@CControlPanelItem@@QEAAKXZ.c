/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x180435BAC
 * Callers:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x180434C20 (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1804367C0 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 * Callees:
 *     ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x1800F0B2C (--_GCControlPanelItem@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v1 && this )
    CControlPanelItem::`scalar deleting destructor'(this);
  return v1;
}
