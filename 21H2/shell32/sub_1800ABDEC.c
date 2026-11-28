/*
 * XREFs of sub_1800ABDEC @ 0x1800ABDEC
 * Callers:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800FC8C0 @ 0x1800FC8C0 (sub_1800FC8C0.c)
 *     sub_1800FCF70 @ 0x1800FCF70 (sub_1800FCF70.c)
 *     sub_1801087A0 @ 0x1801087A0 (sub_1801087A0.c)
 *     sub_180110430 @ 0x180110430 (sub_180110430.c)
 *     sub_180110C80 @ 0x180110C80 (sub_180110C80.c)
 *     sub_180110D00 @ 0x180110D00 (sub_180110D00.c)
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C27C8 @ 0x1802C27C8 (sub_1802C27C8.c)
 *     sub_1802C5438 @ 0x1802C5438 (sub_1802C5438.c)
 *     SHGetDriveMedia @ 0x1802D7C20 (SHGetDriveMedia.c)
 *     sub_180372FF0 @ 0x180372FF0 (sub_180372FF0.c)
 *     sub_180373120 @ 0x180373120 (sub_180373120.c)
 *     sub_180373224 @ 0x180373224 (sub_180373224.c)
 *     sub_18037355C @ 0x18037355C (sub_18037355C.c)
 *     sub_180373680 @ 0x180373680 (sub_180373680.c)
 *     sub_1803738D0 @ 0x1803738D0 (sub_1803738D0.c)
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 *     sub_180373C30 @ 0x180373C30 (sub_180373C30.c)
 *     sub_180373DD0 @ 0x180373DD0 (sub_180373DD0.c)
 *     sub_180373F00 @ 0x180373F00 (sub_180373F00.c)
 *     sub_180374100 @ 0x180374100 (sub_180374100.c)
 *     sub_1803741D0 @ 0x1803741D0 (sub_1803741D0.c)
 *     sub_180374300 @ 0x180374300 (sub_180374300.c)
 *     sub_180374470 @ 0x180374470 (sub_180374470.c)
 *     sub_180374520 @ 0x180374520 (sub_180374520.c)
 *     sub_180374550 @ 0x180374550 (sub_180374550.c)
 *     sub_1803747B0 @ 0x1803747B0 (sub_1803747B0.c)
 *     sub_1803747F0 @ 0x1803747F0 (sub_1803747F0.c)
 *     sub_1803748F0 @ 0x1803748F0 (sub_1803748F0.c)
 *     sub_1803749E0 @ 0x1803749E0 (sub_1803749E0.c)
 *     sub_180374A40 @ 0x180374A40 (sub_180374A40.c)
 *     sub_180374AC0 @ 0x180374AC0 (sub_180374AC0.c)
 *     sub_180374C30 @ 0x180374C30 (sub_180374C30.c)
 *     sub_180374CD0 @ 0x180374CD0 (sub_180374CD0.c)
 *     sub_180374D10 @ 0x180374D10 (sub_180374D10.c)
 *     sub_1803752A0 @ 0x1803752A0 (sub_1803752A0.c)
 *     sub_1803754B0 @ 0x1803754B0 (sub_1803754B0.c)
 *     sub_180375A80 @ 0x180375A80 (sub_180375A80.c)
 *     sub_180375B80 @ 0x180375B80 (sub_180375B80.c)
 *     sub_180375CD0 @ 0x180375CD0 (sub_180375CD0.c)
 *     sub_180375DC0 @ 0x180375DC0 (sub_180375DC0.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x180460C5C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180477F7C @ 0x180477F7C (sub_180477F7C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800ABDEC(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
