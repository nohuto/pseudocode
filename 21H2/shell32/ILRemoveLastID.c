/*
 * XREFs of ILRemoveLastID @ 0x1800D8910
 * Callers:
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     sub_18020C1B4 @ 0x18020C1B4 (sub_18020C1B4.c)
 *     sub_18021E100 @ 0x18021E100 (sub_18021E100.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 *     sub_180347704 @ 0x180347704 (sub_180347704.c)
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804E2240 @ 0x1804E2240 (sub_1804E2240.c)
 *     sub_1805341A4 @ 0x1805341A4 (sub_1805341A4.c)
 *     sub_1805342A4 @ 0x1805342A4 (sub_1805342A4.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054C760 @ 0x18054C760 (sub_18054C760.c)
 *     sub_18054CB00 @ 0x18054CB00 (sub_18054CB00.c)
 *     sub_18055197C @ 0x18055197C (sub_18055197C.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 */

BOOL __stdcall ILRemoveLastID(LPITEMIDLIST pidl)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pidl )
    return 0;
  if ( pidl->mkid.cb )
  {
    ILFindLastID(pidl)->mkid.cb = 0;
    return 1;
  }
  return v1;
}
