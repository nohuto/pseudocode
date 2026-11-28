/*
 * XREFs of ?GetFolderType@CBitBucket@@UAGJPAU_GUID@@@Z @ 0x699715A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBitBucket::GetFolderType(CBitBucket *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_RecycleBin;
  return result;
}
