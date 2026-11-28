/*
 * XREFs of ?GetURL@CTravelEntry@@UAGJPAPAG@Z @ 0x69B85B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

HRESULT __stdcall CTravelEntry::GetURL(CTravelEntry *this, unsigned __int16 **ppwsz)
{
  HRESULT v2; // edx
  const ITEMIDLIST *v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-1050h]
  WCHAR psz[2084]; // [esp+4h] [ebp-104Ch] BYREF

  v2 = -2147467259;
  *ppwsz = 0;
  v3 = (const ITEMIDLIST *)*((_DWORD *)this + 6);
  if ( v3 )
  {
    v2 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, v3, psz, 0x824u, 0, v5, *(unsigned int **)psz);
    if ( v2 >= 0 )
      return SHStrDupW(psz, ppwsz);
  }
  return v2;
}
