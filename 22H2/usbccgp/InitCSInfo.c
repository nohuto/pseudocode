/*
 * XREFs of InitCSInfo @ 0x1C0013694
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     GetChannelDescForInterface @ 0x1C00131D4 (GetChannelDescForInterface.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall InitCSInfo(__int64 a1, int a2)
{
  PUSB_INTERFACE_DESCRIPTOR result; // rax

  result = GetChannelDescForInterface(a1);
  if ( result )
  {
    result = (PUSB_INTERFACE_DESCRIPTOR)result->bInterfaceNumber;
    *(_DWORD *)(a1 + 600) = (_DWORD)result;
    *(_DWORD *)(a1 + 596) = a2;
    *(_BYTE *)(a1 + 592) = 1;
  }
  return result;
}
