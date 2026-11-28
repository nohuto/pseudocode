/*
 * XREFs of _SHELL32_CTransferConfirmation_CreateInstance@12 @ 0x69AD45D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BA7E3A (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_G.c)
 */

int __stdcall SHELL32_CTransferConfirmation_CreateInstance(int a1, int a2, int a3)
{
  return ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(a3);
}
