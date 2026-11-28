/*
 * XREFs of _WPP_SF_qdsq@32 @ 0x1036A30C
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z @ 0x10369EB0 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_qdsq(int a1, int a2, char a3, char a4, const char *a5, char a6)
{
  if ( a5 )
    strlen(a5);
  return _EtwTraceMessage(a1, a2, 43, WPP_ab7181d4fbd83b89b987dc9e04421267_Traceguids, 11, &a3);
}
