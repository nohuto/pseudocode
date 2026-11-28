/*
 * XREFs of sub_180479514 @ 0x180479514
 * Callers:
 *     sub_180479300 @ 0x180479300 (sub_180479300.c)
 *     sub_180479380 @ 0x180479380 (sub_180479380.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BEA14 @ 0x1803BEA14 (sub_1803BEA14.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 */

__int64 __fastcall sub_180479514(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  const WCHAR *v6; // rdi
  const WCHAR *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 2;
  if ( a1 && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9) >= 0 )
  {
    if ( (int)sub_1803BEA14(v9, &v8) < 0 )
    {
LABEL_13:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      return 0LL;
    }
    v6 = v8;
    if ( a2 )
    {
      if ( a2 != 1
        || !(unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(v8)
        || !(*(unsigned int (__fastcall **)(const WCHAR *, const wchar_t *))(*(_QWORD *)v6 + 16LL))(
              v6,
              L"shell\\Autoplay") )
      {
        goto LABEL_12;
      }
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)v8 + 480LL))(v8) )
      {
LABEL_12:
        sub_1800AB7BC((__int64)v6);
        goto LABEL_13;
      }
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)v6 + 280LL))(v6) != 0;
    }
    *a3 = v3;
    goto LABEL_12;
  }
  return 0LL;
}
