/*
 * XREFs of ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B1BAC
 * Callers:
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB88C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReadProcessMemory @ 0x18005FED0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x180092A00 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     TestReport @ 0x1800B3090 (TestReport.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall tip::details::recover_test_data(
        tip::details *this,
        void *const a2,
        void *a3,
        struct tip::details::TestData *a4)
{
  unsigned int v6; // ebx
  const void *lpBaseAddress; // rdi
  int v9; // eax
  void (__stdcall *v10)(LPVOID); // [rsp+30h] [rbp-D0h] BYREF
  void (__stdcall *v11)(LPVOID); // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[128]; // [rsp+40h] [rbp-C0h] BYREF
  void (__stdcall *v13)(LPVOID); // [rsp+C0h] [rbp-40h] BYREF
  char v14; // [rsp+C8h] [rbp-38h]
  int v15; // [rsp+C9h] [rbp-37h] BYREF
  char v16; // [rsp+CDh] [rbp-33h]
  char v17; // [rsp+CEh] [rbp-32h] BYREF
  char v18; // [rsp+8C9h] [rbp+7C9h] BYREF
  int *v19; // [rsp+8D0h] [rbp+7D0h]
  char *v20; // [rsp+8D8h] [rbp+7D8h]
  char *v21; // [rsp+8E0h] [rbp+7E0h]
  wil::details::in1diag3 *retaddr; // [rsp+928h] [rbp+828h]

  if ( !ReadProcessMemory(this, a2, a3, 0x48uLL, 0LL) )
  {
    v6 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)0x80070005LL);
    return v6;
  }
  lpBaseAddress = (const void *)*((_QWORD *)a3 + 6);
  *((_QWORD *)a3 + 6) = 0LL;
  if ( (*((_DWORD *)a3 + 15) & 0x100) == 0 )
  {
    memset_0(v12, 0, 0x78uLL);
    v13 = 0LL;
    v19 = &v15;
    v14 = 0;
    v21 = &v18;
    v15 = -2143256512;
    v20 = &v17;
    v16 = 0;
    v9 = tip::details::PopulateRecoveryReportingInfo(
           (tip::details *)v12,
           (struct TipReportingInfo *)a3,
           (const struct tip::details::TestData *)&v13,
           a4,
           lpBaseAddress);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)(unsigned int)v9);
      if ( v13 )
      {
        v10 = v13;
        v11 = CoTaskMemFree;
        wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v11, &v10);
      }
      return v6;
    }
    TestReport((struct TipReportingInfo *)v12);
    if ( v13 )
    {
      v11 = v13;
      v10 = CoTaskMemFree;
      wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v10, &v11);
    }
  }
  return 0LL;
}
