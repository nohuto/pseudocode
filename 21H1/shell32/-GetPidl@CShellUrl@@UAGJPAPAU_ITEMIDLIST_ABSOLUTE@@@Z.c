/*
 * XREFs of ?GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B44760
 * Callers:
 *     ?GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B446C0 (-GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z.c)
 *     ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30 (-Expand@CACLIShellFolder@@UAGJPBG@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?_GeneratePidl@CShellUrl@@AAEJPBGK@Z @ 0x69B459D6 (-_GeneratePidl@CShellUrl@@AAEJPBGK@Z.c)
 */

int __stdcall CShellUrl::GetPidl(CShellUrl *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int Pidl; // esi
  struct _ITEMIDLIST_ABSOLUTE *v3; // eax

  Pidl = 0;
  if ( a2 )
    *a2 = 0;
  if ( !*((_DWORD *)this + 6) )
    Pidl = CShellUrl::_GeneratePidl(this, *((PCWSTR *)this + 2), *((_DWORD *)this + 7));
  if ( a2 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      v3 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*((LPCITEMIDLIST *)this + 6));
      *a2 = v3;
      if ( !v3 )
        return -2147024882;
    }
    else
    {
      return -2147467259;
    }
  }
  return Pidl;
}
