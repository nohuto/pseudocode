/*
 * XREFs of ?Initialize@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B5E820
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B64370 (-Initialize@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CCDBurnFolder::Initialize(CCDBurnFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // edi
  unsigned int v4; // [esp+0h] [ebp-218h]
  unsigned int *v5; // [esp+4h] [ebp-214h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = CMergedFolder::Initialize(this, a2);
  if ( v2 >= 0 && *((_DWORD *)this + 27) == -1 )
  {
    v2 = SHILClone((_DWORD *)this + 26, (unsigned __int16 *)a2, (int)this);
    if ( v2 >= 0 && SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, (const ITEMIDLIST *)a2, pszPath, 0x104u, 0, v4, v5) >= 0 )
      *((_DWORD *)this + 27) = PathGetDriveNumberW(pszPath);
  }
  return v2;
}
