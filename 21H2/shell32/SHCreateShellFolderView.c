/*
 * XREFs of SHCreateShellFolderView @ 0x1800D8320
 * Callers:
 *     sub_18000C940 @ 0x18000C940 (sub_18000C940.c)
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     SHELL32_SHCreateShellFolderView @ 0x1800D9A80 (SHELL32_SHCreateShellFolderView.c)
 *     sub_1800E63A0 @ 0x1800E63A0 (sub_1800E63A0.c)
 *     SHCreateShellFolderViewEx @ 0x1802C8030 (SHCreateShellFolderViewEx.c)
 *     sub_180316CE0 @ 0x180316CE0 (sub_180316CE0.c)
 *     sub_18031A210 @ 0x18031A210 (sub_18031A210.c)
 *     sub_180367D10 @ 0x180367D10 (sub_180367D10.c)
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 *     sub_180389950 @ 0x180389950 (sub_180389950.c)
 *     sub_1803AAA90 @ 0x1803AAA90 (sub_1803AAA90.c)
 *     sub_1803D9E50 @ 0x1803D9E50 (sub_1803D9E50.c)
 *     sub_1803E5080 @ 0x1803E5080 (sub_1803E5080.c)
 *     sub_1803F21E0 @ 0x1803F21E0 (sub_1803F21E0.c)
 *     sub_18047A2D0 @ 0x18047A2D0 (sub_18047A2D0.c)
 *     sub_1804AADB0 @ 0x1804AADB0 (sub_1804AADB0.c)
 *     sub_1804CCB10 @ 0x1804CCB10 (sub_1804CCB10.c)
 * Callees:
 *     sub_1800A83D0 @ 0x1800A83D0 (sub_1800A83D0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_1800D83D0 @ 0x1800D83D0 (sub_1800D83D0.c)
 *     sub_1800D8E04 @ 0x1800D8E04 (sub_1800D8E04.c)
 */

HRESULT __stdcall SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  int v4; // ebx
  LPVOID v5; // rax
  volatile signed __int32 *v6; // rdi

  *ppsv = 0LL;
  v4 = -2147024809;
  if ( pcsfv && pcsfv->cbSize == 32 )
  {
    v5 = sub_1800B8AC0(0x5C8uLL);
    if ( v5 )
      v6 = (volatile signed __int32 *)sub_1800D8E04(v5, pcsfv->psfvcb, pcsfv->psvOuter);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v4 = sub_1800D83D0(v6, pcsfv->pshf);
      if ( v4 >= 0 )
        v4 = sub_1800A83D0(v6, &stru_1806222C0, (void **)ppsv);
      sub_1800D4720(v6);
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}
