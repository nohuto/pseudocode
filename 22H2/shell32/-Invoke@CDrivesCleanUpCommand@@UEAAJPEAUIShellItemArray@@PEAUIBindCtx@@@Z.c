/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D46C0
 * Callers:
 *     <none>
 * Callees:
 *     LaunchDiskCleanup @ 0x18025B480 (LaunchDiskCleanup.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1802D2EF8 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802D4890 (-Release@CDriveProps@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  CDriveProps *v4; // rbx
  int DriveNumberW; // eax
  __int64 v6; // rcx
  CDriveProps *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v3 = CreateDriveProps(a2, &v8);
    v4 = v8;
    if ( v3 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v8 + 1));
      LaunchDiskCleanup(v6, DriveNumberW);
    }
    if ( v4 )
      CDriveProps::Release(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
