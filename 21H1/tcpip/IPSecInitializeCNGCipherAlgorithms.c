/*
 * XREFs of IPSecInitializeCNGCipherAlgorithms @ 0x1C024C234
 * Callers:
 *     IPSecInitializeCryptoService @ 0x1C024C36C (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitializeCNGCipherAlgorithms()
{
  __int64 v0; // rbx
  BCRYPT_HANDLE *v1; // rdi
  unsigned int v2; // esi
  const WCHAR *v3; // rdx
  __int64 v4; // rbp
  NTSTATUS Property; // eax
  __int64 v6; // rcx
  BCRYPT_HANDLE v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = (BCRYPT_HANDLE *)&unk_1C01FEDA0;
  pcbResult = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 4);
    if ( !v3 || *v1 )
      goto LABEL_7;
    v4 = 48LL * v2;
    Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&unk_1C01FED50 + v4 + 32), v3, 0LL, 1u);
    if ( Property )
      break;
    Property = BCryptSetProperty(*v1, L"ChainingMode", (PUCHAR)*(v1 - 3), *((_DWORD *)v1 - 4), 0);
    if ( Property )
    {
      v8 = "BCryptSetProperty";
      goto LABEL_12;
    }
    v7 = *v1;
    pcbResult = 4;
    Property = BCryptGetProperty(v7, L"ObjectLength", (PUCHAR)&unk_1C01FED50 + v4 + 40, 4u, &pcbResult, 0);
    if ( Property )
    {
      v8 = "BCryptGetProperty";
      goto LABEL_12;
    }
LABEL_7:
    ++v2;
    v1 += 6;
    if ( v2 >= 9 )
      return v0;
  }
  v8 = "BCryptOpenAlgorithmProvider";
LABEL_12:
  v9 = WfpReportSysErrorAsNtStatus(v6, (int)v8, Property);
  v0 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecInitializeCNGCipherAlgorithms");
  return v0;
}
