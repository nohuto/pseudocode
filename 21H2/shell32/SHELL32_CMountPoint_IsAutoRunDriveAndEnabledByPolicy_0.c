/*
 * XREFs of SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x1802CBE30 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     sub_1803740C0 @ 0x1803740C0 (sub_1803740C0.c)
 *     sub_180479514 @ 0x180479514 (sub_180479514.c)
 *     sub_1804B97E0 @ 0x1804B97E0 (sub_1804B97E0.c)
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802375D4 @ 0x1802375D4 (sub_1802375D4.c)
 */

__int64 __fastcall SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(const WCHAR *a1)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // esi
  DWORD v7; // eax

  v2 = 1;
  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 624LL))(a1) )
  {
    v4 = 1 << PathGetDriveNumberW(a1 + 26);
    if ( (SHRestricted(REST_NODRIVEAUTORUN) & v4) != 0 )
    {
      v5 = 10;
LABEL_6:
      sub_1802375D4(v5);
      return v3;
    }
    if ( (SHRestricted(REST_NODRIVES) & v4) != 0 )
    {
      v5 = 12;
      goto LABEL_6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 600LL))(a1);
  v7 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v7, v6) )
  {
    v5 = 11;
    goto LABEL_6;
  }
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 368LL))(a1) )
      return 0;
    return v2;
  }
  return v3;
}
