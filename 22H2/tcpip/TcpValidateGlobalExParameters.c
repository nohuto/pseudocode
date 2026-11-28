/*
 * XREFs of TcpValidateGlobalExParameters @ 0x1C00F9538
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00F7BC8 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F8850 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalExParameters(__int64 a1)
{
  return ((unsigned __int16)(*(_WORD *)a1 - 300) <= 0xA8Cu || *(_WORD *)a1 == 0xFFFF)
      && (unsigned __int8)(*(_BYTE *)(a1 + 4) - 2) > 0xFCu
      && ((unsigned __int8)(*(_BYTE *)(a1 + 10) - 2) <= 6u || *(_BYTE *)(a1 + 10) == 0xFF)
      && (unsigned __int8)(*(_BYTE *)(a1 + 11) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 12) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 13) - 2) > 0xFCu
      && (unsigned __int8)(*(_BYTE *)(a1 + 14) - 2) > 0xFCu;
}
