/*
 * XREFs of ?IsFeaturedAppDisabledForCategory@@YG_NPBG@Z @ 0x69AB8850
 * Callers:
 *     ?IsProgIdFeaturedApp@@YG_NPBG@Z @ 0x69AB896F (-IsProgIdFeaturedApp@@YG_NPBG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsFeaturedAppDisabledForCategory(const WCHAR *this)
{
  if ( CompareStringOrdinal(this, -1, L"Music", -1, 1) == 2 )
    return IsFeaturedApplicationDisabled(0);
  if ( CompareStringOrdinal(this, -1, L"Video", -1, 1) == 2 )
    return IsFeaturedApplicationDisabled(1);
  return 0;
}
