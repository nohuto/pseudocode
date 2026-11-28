/*
 * XREFs of sub_1800AB7BC @ 0x1800AB7BC
 * Callers:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     sub_1800AB754 @ 0x1800AB754 (sub_1800AB754.c)
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     sub_1800FEB2C @ 0x1800FEB2C (sub_1800FEB2C.c)
 *     sub_1800FEC8C @ 0x1800FEC8C (sub_1800FEC8C.c)
 *     sub_1800FECEC @ 0x1800FECEC (sub_1800FECEC.c)
 *     sub_18010F1E8 @ 0x18010F1E8 (sub_18010F1E8.c)
 *     sub_1801F34BC @ 0x1801F34BC (sub_1801F34BC.c)
 *     sub_1801F4B10 @ 0x1801F4B10 (sub_1801F4B10.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180245A54 @ 0x180245A54 (sub_180245A54.c)
 *     sub_180245B78 @ 0x180245B78 (sub_180245B78.c)
 *     sub_18025D7B0 @ 0x18025D7B0 (sub_18025D7B0.c)
 *     sub_1802865A0 @ 0x1802865A0 (sub_1802865A0.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 *     sub_1802B8200 @ 0x1802B8200 (sub_1802B8200.c)
 *     sub_1802BED00 @ 0x1802BED00 (sub_1802BED00.c)
 *     sub_1802D34C4 @ 0x1802D34C4 (sub_1802D34C4.c)
 *     sub_1802D34E4 @ 0x1802D34E4 (sub_1802D34E4.c)
 *     sub_1802D3AB0 @ 0x1802D3AB0 (sub_1802D3AB0.c)
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     SHGetDriveMedia @ 0x1802D7C20 (SHGetDriveMedia.c)
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 *     sub_18036F74C @ 0x18036F74C (sub_18036F74C.c)
 *     sub_180372850 @ 0x180372850 (sub_180372850.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 *     sub_1803BE9A4 @ 0x1803BE9A4 (sub_1803BE9A4.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 *     sub_18044A6F0 @ 0x18044A6F0 (sub_18044A6F0.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_18046FBDC @ 0x18046FBDC (sub_18046FBDC.c)
 *     sub_180476810 @ 0x180476810 (sub_180476810.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180479514 @ 0x180479514 (sub_180479514.c)
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804BA580 @ 0x1804BA580 (sub_1804BA580.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AB7BC(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
