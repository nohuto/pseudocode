/*
 * XREFs of sub_1800F9FA8 @ 0x1800F9FA8
 * Callers:
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 *     sub_1800FA01C @ 0x1800FA01C (sub_1800FA01C.c)
 *     sub_1800FA1F4 @ 0x1800FA1F4 (sub_1800FA1F4.c)
 *     sub_1800FB078 @ 0x1800FB078 (sub_1800FB078.c)
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 *     Control_RunDLLW @ 0x180260480 (Control_RunDLLW.c)
 *     sub_1802D3A08 @ 0x1802D3A08 (sub_1802D3A08.c)
 *     sub_1802F03D0 @ 0x1802F03D0 (sub_1802F03D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1800F9FA8()
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v1;
}
