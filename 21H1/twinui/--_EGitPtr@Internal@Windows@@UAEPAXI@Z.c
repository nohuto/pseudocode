/*
 * XREFs of ??_EGitPtr@Internal@Windows@@UAEPAXI@Z @ 0x101F7490
 * Callers:
 *     <none>
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101FCC68 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

Windows::Internal::GitPtr *__thiscall Windows::Internal::GitPtr::`vector deleting destructor'(
        Windows::Internal::GitPtr *this,
        char a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 1) == 0;
  *(_DWORD *)this = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v3 )
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
