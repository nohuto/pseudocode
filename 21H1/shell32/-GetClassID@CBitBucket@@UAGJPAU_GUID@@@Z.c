/*
 * XREFs of ?GetClassID@CBitBucket@@UAGJPAU_GUID@@@Z @ 0x69971540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBitBucket::GetClassID(CBitBucket *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_RecycleBin;
  return result;
}
