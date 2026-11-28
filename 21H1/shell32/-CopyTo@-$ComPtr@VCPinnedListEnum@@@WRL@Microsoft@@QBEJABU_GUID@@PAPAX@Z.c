/*
 * XREFs of ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z @ 0x6999EEF7
 * Callers:
 *     ?EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x69917510 (-EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(void **this, int a2, void **ppv)
{
  return QISearch(*this, &stru_6982A1B0, &_GUID_d0191542_7954_4908_bc06_b2360bbe45ba, ppv);
}
