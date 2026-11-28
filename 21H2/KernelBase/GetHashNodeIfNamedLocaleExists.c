/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180013400
 * Callers:
 *     ResolveLocaleName @ 0x180012F30 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800131A0 (ResolveLocaleHashNode.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc)) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
