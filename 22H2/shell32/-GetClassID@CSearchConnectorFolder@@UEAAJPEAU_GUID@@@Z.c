/*
 * XREFs of ?GetClassID@CSearchConnectorFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800E0110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::GetClassID(CSearchConnectorFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_SearchConnectorFolder;
  return result;
}
