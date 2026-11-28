/*
 * XREFs of sub_1800FEBB0 @ 0x1800FEBB0
 * Callers:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     sub_1800FEB2C @ 0x1800FEB2C (sub_1800FEB2C.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180245B78 @ 0x180245B78 (sub_180245B78.c)
 *     sub_1802865A0 @ 0x1802865A0 (sub_1802865A0.c)
 *     SHGetDriveMedia @ 0x1802D7C20 (SHGetDriveMedia.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FEBB0(volatile signed __int32 *a1, volatile signed __int32 **a2)
{
  int v4; // eax
  unsigned int v5; // r8d

  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 560LL))(a1);
  v5 = 0;
  if ( v4 )
  {
    *a2 = a1;
    _InterlockedIncrement(a1 + 12);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v5;
}
