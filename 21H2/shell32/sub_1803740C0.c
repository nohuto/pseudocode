/*
 * XREFs of sub_1803740C0 @ 0x1803740C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 */

__int64 __fastcall sub_1803740C0(__int64 a1)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(a1) )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  return v2;
}
