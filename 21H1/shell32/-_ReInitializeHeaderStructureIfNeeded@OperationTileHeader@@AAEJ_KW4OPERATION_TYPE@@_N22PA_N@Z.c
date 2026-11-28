/*
 * XREFs of ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AAEJ_KW4OPERATION_TYPE@@_N22PA_N@Z @ 0x69C2F217
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PA_N@Z @ 0x69C2ED00 (-UpdateHeader@OperationTileHeader@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4O.c)
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z @ 0x69C2EF68 (-_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z.c)
 */

int __thiscall OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
        OperationTileHeader *this,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        unsigned __int8 a7,
        _BYTE *a8)
{
  int result; // eax
  int *v10; // ecx
  int v11; // esi
  unsigned int v12; // esi

  result = 0;
  *a8 = 0;
  if ( a5 )
  {
    v10 = &dword_69894A00[3 * a4];
    if ( a6 )
      v11 = 2 * a7;
    else
      v11 = 1;
  }
  else
  {
    v10 = &dword_69894970[4 * a4];
    v11 = 2 * a7;
    if ( a2 != 1 || a3 )
      ++v11;
  }
  v12 = v10[v11];
  if ( v12 != *((_DWORD *)this + 38) )
  {
    result = OperationTileHeader::_InitializeHeaderStructure(this, v12);
    if ( result >= 0 )
    {
      *((_DWORD *)this + 38) = v12;
      *a8 = 1;
    }
  }
  return result;
}
