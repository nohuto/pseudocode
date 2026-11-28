/*
 * XREFs of FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A2C54
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C01A1DC4 (FlIfCreateIsolationInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A33D8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     RtlStringCchPrintfExW @ 0x1C01A1AA8 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall FlIfpGenerateIsolationInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  char *v4; // rsi
  NTSTATUS Parameter; // edi
  __int64 v9; // [rsp+38h] [rbp-270h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v11[528]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v4 = (char *)(a1 + 60);
  Parameter = 0;
  memset(v11, 0, 0x204uLL);
  ppszDestEnd = 0LL;
  if ( a2 && (unsigned __int16)(v3 - 1) <= 0x200u )
  {
    memmove(v4 + 2, a2, v3);
  }
  else
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a1 + 16, 8, 0, v11, 516, 20);
    if ( Parameter < 0
      || (LODWORD(v9) = *(_DWORD *)(a1 + 40),
          Parameter = RtlStringCchPrintfExW(
                        (NTSTRSAFE_PWSTR)v4 + 1,
                        0x100uLL,
                        &ppszDestEnd,
                        0LL,
                        0,
                        L"%s (%d)",
                        &v11[2],
                        v9),
          Parameter < 0) )
    {
      LOWORD(v3) = 0;
    }
    else
    {
      LOWORD(v3) = 2 * (((char *)ppszDestEnd - v4 - 2) >> 1);
    }
  }
  *(_WORD *)v4 = v3;
  return (unsigned int)Parameter;
}
