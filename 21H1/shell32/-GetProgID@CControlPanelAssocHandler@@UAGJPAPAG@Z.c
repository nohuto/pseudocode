/*
 * XREFs of ?GetProgID@CControlPanelAssocHandler@@UAGJPAPAG@Z @ 0x69B830F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CControlPanelAssocHandler::GetProgID(void *ecx0, CControlPanelAssocHandler *this, unsigned __int16 **a3)
{
  return _AllocStringWorker<CTCoAllocPolicy>(L"Microsoft.Windows.ControlPanel", 0x1Eu, (int)ecx0, (char **)a3);
}
