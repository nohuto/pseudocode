/*
 * XREFs of ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEXPAVCMarshalStream@CMarshaledInterface@@@Z @ 0x698C6D8D
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@AAPAUIStream@@@Z @ 0x698C6AD6 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(_DWORD *this, int a2)
{
  int result; // eax

  if ( *this )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
  result = a2;
  *this = a2;
  return result;
}
