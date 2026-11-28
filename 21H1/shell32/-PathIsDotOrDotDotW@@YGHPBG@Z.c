/*
 * XREFs of ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827
 * Callers:
 *     ?ValidPathSegment@@YGHPBG@Z @ 0x6995F7D1 (-ValidPathSegment@@YGHPBG@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0 (-ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z.c)
 *     _SHGetDefaultUserPicture@8 @ 0x69AD9180 (_SHGetDefaultUserPicture@8.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5 (-_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall PathIsDotOrDotDotW(_WORD *this)
{
  int result; // eax
  __int16 v2; // dx

  result = 0;
  if ( *this == 46 )
  {
    v2 = this[1];
    if ( !v2 || v2 == 46 && !this[2] )
      return 1;
  }
  return result;
}
