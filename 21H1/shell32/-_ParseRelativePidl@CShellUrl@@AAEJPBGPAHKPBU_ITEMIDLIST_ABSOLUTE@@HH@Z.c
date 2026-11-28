/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633
 * Callers:
 *     ?_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B45F33 (-_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z @ 0x69B45F6B (-_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A (-_ParseDesktop@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AAEJPBG@Z @ 0x69B460F6 (-_ParseDrive@CShellUrl@@AAEJPBG@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B467AF (-_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z @ 0x69B46815 (-_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_IsDotDotSegment@CShellUrl@@AAEHPBG@Z @ 0x69B45D58 (-_IsDotDotSegment@CShellUrl@@AAEHPBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 */

int __thiscall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        unsigned __int16 *a2,
        int *a3,
        unsigned int a4,
        ITEMIDLIST *pidl,
        int a6,
        int a7)
{
  int CanContinue; // edx
  CShellUrl *v9; // ecx

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147024809;
    if ( a2 )
    {
      if ( a6 || !CShellUrl::_IsDotDotSegment(v9, a2) )
        return CShellUrl::_ParseNextSegment(this, pidl, a2, a3, a7);
    }
  }
  return CanContinue;
}
