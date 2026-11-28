/*
 * XREFs of ?Create@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QAEHH@Z @ 0x69AC83B8
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 *     ?Initialize@CPublishedMessage@@UAEJPBG@Z @ 0x69C4DBC0 (-Initialize@CPublishedMessage@@UAEJPBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z @ 0x69C4DBF0 (-Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
        HDPA *this,
        int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(1);
  *this = v3;
  return v3 != 0;
}
