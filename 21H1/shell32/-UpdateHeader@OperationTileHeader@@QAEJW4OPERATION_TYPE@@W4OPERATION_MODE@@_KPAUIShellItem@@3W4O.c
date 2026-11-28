/*
 * XREFs of ?UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PA_N@Z @ 0x69C2ED00
 * Callers:
 *     ?UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x69B21B7C (-UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4.c)
 * Callees:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AAEJ_KW4OPERATION_TYPE@@_N22PA_N@Z @ 0x69C2F217 (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AAEJ_KW4OPERATION_TYPE@@_N22PA_N@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 */

int __fastcall OperationTileHeader::UpdateHeader(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        struct IShellItem *a6,
        struct IShellItem *a7,
        char a8,
        _BYTE *a9)
{
  int v9; // edi
  int result; // eax
  char v11; // [esp+Bh] [ebp-5h]
  char v12; // [esp+Fh] [ebp-1h] BYREF

  v9 = a1;
  *a9 = 0;
  if ( a6 || (v11 = 0, a7) )
    v11 = 1;
  LOBYTE(a1) = a4 == 1;
  result = OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
             v9,
             a5,
             HIDWORD(a5),
             a3,
             a1,
             v11,
             (a8 & 2) != 0,
             &v12);
  if ( result >= 0 && (v12 || (a8 & 1) != 0) )
  {
    result = OperationTileHeader::_UpdateHeaderElementValues(
               (OperationTileHeader *)v9,
               a5,
               a6,
               a7,
               (const struct OperationTileHeaderPart *const)(v9 + 156));
    if ( result >= 0 )
      *a9 = 1;
  }
  return result;
}
