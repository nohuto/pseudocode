/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800EB9AC
 * Callers:
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800EAFB0 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800EB0D0 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800EB24C (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800EB904 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18035F700 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18035F8E8 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 * Callees:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EBC44 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800EC32C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        const unsigned __int16 *a2,
        int *a3,
        __int64 a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        int a6,
        int a7)
{
  __int64 result; // rax
  unsigned __int16 v11; // cx

  result = CShellUrl::_CanContinue(this);
  if ( (int)result >= 0 )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      result = 2147500037LL;
      if ( a6 )
        return CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
      if ( *a2 != 46 )
        return CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
      if ( a2[1] != 46 )
        return CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
      v11 = a2[2];
      if ( v11 )
      {
        if ( v11 != 47 && v11 != 92 )
          return CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
      }
    }
  }
  return result;
}
