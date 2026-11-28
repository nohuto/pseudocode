/*
 * XREFs of ?IsProgIdInList@@YG_NPBG0@Z @ 0x69AB89BC
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?IsProgIdFeaturedApp@@YG_NPBG@Z @ 0x69AB896F (-IsProgIdFeaturedApp@@YG_NPBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdInList(const WCHAR *a1, const WCHAR *a2)
{
  const WCHAR *v2; // esi
  bool v4; // bl
  PWSTR v5; // eax
  PWSTR v6; // ecx
  __int16 v7; // ax
  _WORD *v8; // edx
  WCHAR v10; // ax

  v2 = a1;
  v4 = 0;
  v5 = StrStrIW(a2, a1);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 == a2 || (v7 = *(v5 - 1), v4 = v7 == 59) )
    {
      v8 = v2 + 1;
      v4 = 0;
      while ( *v2++ )
        ;
      v10 = v6[v2 - v8];
      if ( v10 == 59 || !v10 )
        return 1;
    }
  }
  return v4;
}
