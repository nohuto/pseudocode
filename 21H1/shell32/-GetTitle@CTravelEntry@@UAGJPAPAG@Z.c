/*
 * XREFs of ?GetTitle@CTravelEntry@@UAGJPAPAG@Z @ 0x69B859D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 */

HRESULT __userpurge CTravelEntry::GetTitle@<eax>(unsigned __int16 *a1@<edi>, CTravelEntry *this, LPWSTR *ppwsz)
{
  HRESULT result; // eax
  WCHAR psz[128]; // [esp+4h] [ebp-104h] BYREF

  *ppwsz = 0;
  result = CTravelEntry::GetDisplayName(
             (CTravelEntry *)((char *)this - 8),
             a1,
             psz,
             (struct _ITEMIDLIST_ABSOLUTE *)0x80,
             (unsigned int)this);
  if ( result >= 0 )
    return SHStrDupW(psz, ppwsz);
  return result;
}
