/*
 * XREFs of ILFindLastID @ 0x18008DDF0
 * Callers:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_18008B16C @ 0x18008B16C (sub_18008B16C.c)
 *     sub_18008B4AC @ 0x18008B4AC (sub_18008B4AC.c)
 *     SHBindToParent @ 0x18008DD20 (SHBindToParent.c)
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     sub_1800D8070 @ 0x1800D8070 (sub_1800D8070.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 *     sub_1801E0BF4 @ 0x1801E0BF4 (sub_1801E0BF4.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     sub_18020B664 @ 0x18020B664 (sub_18020B664.c)
 *     sub_180213D00 @ 0x180213D00 (sub_180213D00.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 *     sub_18029D720 @ 0x18029D720 (sub_18029D720.c)
 *     sub_1802AAF14 @ 0x1802AAF14 (sub_1802AAF14.c)
 *     sub_1802B577C @ 0x1802B577C (sub_1802B577C.c)
 *     sub_1802B7EC8 @ 0x1802B7EC8 (sub_1802B7EC8.c)
 *     sub_18031D020 @ 0x18031D020 (sub_18031D020.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_180347704 @ 0x180347704 (sub_180347704.c)
 *     sub_180385510 @ 0x180385510 (sub_180385510.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 *     sub_180388D88 @ 0x180388D88 (sub_180388D88.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 *     sub_1803AC6F8 @ 0x1803AC6F8 (sub_1803AC6F8.c)
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 *     sub_1803ADC7C @ 0x1803ADC7C (sub_1803ADC7C.c)
 *     sub_1803AF4F0 @ 0x1803AF4F0 (sub_1803AF4F0.c)
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 *     sub_1803E6F00 @ 0x1803E6F00 (sub_1803E6F00.c)
 *     sub_1804574FC @ 0x1804574FC (sub_1804574FC.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_1804C6C54 @ 0x1804C6C54 (sub_1804C6C54.c)
 *     sub_1805341A4 @ 0x1805341A4 (sub_1805341A4.c)
 *     sub_180539784 @ 0x180539784 (sub_180539784.c)
 *     sub_18054AB80 @ 0x18054AB80 (sub_18054AB80.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054C760 @ 0x18054C760 (sub_18054C760.c)
 *     sub_18054CB00 @ 0x18054CB00 (sub_18054CB00.c)
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_1805511B0 @ 0x1805511B0 (sub_1805511B0.c)
 *     sub_180551BE0 @ 0x180551BE0 (sub_180551BE0.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindLastID(LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v1; // rax
  ITEMIDLIST *v2; // rdx
  USHORT i; // cx

  v1 = pidl;
  v2 = (ITEMIDLIST *)pidl;
  if ( !pidl )
    return 0LL;
  for ( i = pidl->mkid.cb; i; i = v1->mkid.cb )
  {
    v2 = (ITEMIDLIST *)v1;
    v1 = (LPCITEMIDLIST)((char *)v1 + i);
  }
  return v2;
}
