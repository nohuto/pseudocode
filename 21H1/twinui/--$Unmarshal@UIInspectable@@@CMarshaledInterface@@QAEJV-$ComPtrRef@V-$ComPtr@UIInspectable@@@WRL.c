/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QAEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101B6C10
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96 (_lambda_ad20950bf484b61eba411cd135a9b2a1_--operator().c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CMarshaledInterface::Unmarshal<IInspectable>(CMarshaledInterface::CMarshalStream **this, void **a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)a2);
  return CMarshaledInterface::_Unmarshal(this, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2, 0);
}
