/*
 * XREFs of ?GetName@CStoreHandler@@UAGJPAPAG@Z @ 0x102851F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CStoreHandler::GetName(void *ecx0, CStoreHandler *this, unsigned __int16 **a3)
{
  return _AllocStringWorker<CTCoAllocPolicy>(L"56441d6e-0394-4967-b1a3-22cb6218e1f6", 0x24u, (int)ecx0, a3);
}
