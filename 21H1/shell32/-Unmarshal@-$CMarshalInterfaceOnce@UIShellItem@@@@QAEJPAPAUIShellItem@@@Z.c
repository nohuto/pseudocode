/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QAEJPAPAUIShellItem@@@Z @ 0x69BE993B
 * Callers:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __thiscall CMarshalInterfaceOnce<IShellItem>::Unmarshal(CMarshaledInterface *this, void **a2)
{
  int result; // eax

  result = -2147467259;
  *a2 = 0;
  if ( *(_DWORD *)this )
    return CMarshaledInterface::_Unmarshal(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1);
  return result;
}
