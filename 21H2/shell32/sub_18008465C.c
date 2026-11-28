/*
 * XREFs of sub_18008465C @ 0x18008465C
 * Callers:
 *     SHELL32_GetIconOverlayManager @ 0x180067C90 (SHELL32_GetIconOverlayManager.c)
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800845F8 (SHELL32_RefreshOverlayImages_0.c)
 *     sub_1800EFCA0 @ 0x1800EFCA0 (sub_1800EFCA0.c)
 *     SHGetIconOverlayIndexW @ 0x1802D8530 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     SHELL32_IconOverlayManagerInit_0 @ 0x1800846E8 (SHELL32_IconOverlayManagerInit_0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008465C(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)SHELL32_IconOverlayManagerInit_0() )
  {
    if ( a1 && !dword_180702688 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180703B08 + 40LL))(qword_180703B08, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180703B08 + 8LL))(qword_180703B08);
    v4 = 0;
    *a2 = qword_180703B08;
  }
  return v4;
}
