/*
 * XREFs of ?get_Title@CFolder@@UAGJPAPAG@Z @ 0x69CCC030
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CFolder::get_Title@<eax>(UINT a1@<esi>, CFolder *this, unsigned __int16 **a3)
{
  int v4; // esi
  UINT v6; // [esp+0h] [ebp-2BCh]
  WCHAR pszPath[6]; // [esp+4h] [ebp-2B8h] BYREF
  OLECHAR psz[340]; // [esp+10h] [ebp-2ACh] BYREF

  if ( !a3 )
    return -2147024809;
  v4 = 0;
  *a3 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  if ( (unsigned int)SHGetFileInfoW(pszPath, (DWORD)this, (SHFILEINFOW *)0x208, a1, v6) )
    *a3 = SysAllocString(psz);
  return v4;
}
