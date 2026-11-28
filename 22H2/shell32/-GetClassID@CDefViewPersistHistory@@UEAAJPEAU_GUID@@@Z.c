/*
 * XREFs of ?GetClassID@CDefViewPersistHistory@@UEAAJPEAU_GUID@@@Z @ 0x1800DDEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::GetClassID(CDefViewPersistHistory *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_DefViewPersistHistory;
  return result;
}
