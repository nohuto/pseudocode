/*
 * XREFs of ShowSuperHidden @ 0x18023E4C4
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18021561C (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039868C (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x180469DB0 (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 ShowSuperHidden()
{
  unsigned int v0; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
  {
    SHGetSetSettings(&v2, 0x40000u, 0);
    return (unsigned int)-__CFSHR__(*(_DWORD *)&v2, 16);
  }
  return v0;
}
