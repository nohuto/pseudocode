/*
 * XREFs of sub_1804BA494 @ 0x1804BA494
 * Callers:
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804BA580 @ 0x1804BA580 (sub_1804BA580.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023D14C @ 0x18023D14C (sub_18023D14C.c)
 *     sub_180299320 @ 0x180299320 (sub_180299320.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x180460C5C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 *     sub_180461BC0 @ 0x180461BC0 (sub_180461BC0.c)
 */

void __fastcall sub_1804BA494(__int64 a1)
{
  int v2; // ebx
  WCHAR v3[264]; // [rsp+30h] [rbp-228h] BYREF

  sub_180299320(a1);
  v2 = 0;
  if ( !(unsigned int)sub_18023D14C((PCWSTR)(a1 + 52), (__int64)L"NetShareDisplayName", v3) )
    v3[0] = 0;
  sub_180461B28(a1, 0LL, (__int64)L"_LabelFromDesktopINI", v3, 0);
  SHELL32_CMountPoint_ProcessAutoRunFile_0((_DWORD *)a1);
  if ( (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0((const WCHAR *)a1)
    && (unsigned int)sub_180461BC0(a1, (__int64)L"Shell") )
  {
    v2 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 576) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (LPCVOID)(a1 + 52), (LPCVOID)(a1 + 52));
}
