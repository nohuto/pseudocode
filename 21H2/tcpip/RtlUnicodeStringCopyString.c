/*
 * XREFs of RtlUnicodeStringCopyString @ 0x1C00A87D8
 * Callers:
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A8BD0 (WfpAleGetPolicyAppIdTagFromToken.c)
 * Callees:
 *     RtlUnicodeStringValidateDestWorker @ 0x1C00A884C (RtlUnicodeStringValidateDestWorker.c)
 *     RtlWideCharArrayCopyStringWorker @ 0x1C00A88CC (RtlWideCharArrayCopyStringWorker.c)
 */

NTSTATUS __stdcall RtlUnicodeStringCopyString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  int v4; // r8d
  __int64 v5; // r9
  size_t v7; // [rsp+20h] [rbp-28h]
  size_t v8; // [rsp+20h] [rbp-28h]
  ULONG v9; // [rsp+28h] [rbp-20h]
  size_t pcchNewDestLength[3]; // [rsp+30h] [rbp-18h] BYREF
  size_t cchDest; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *pszDest; // [rsp+68h] [rbp+20h] BYREF

  pszDest = 0LL;
  cchDest = 0LL;
  v4 = RtlUnicodeStringValidateDestWorker(DestinationString, &pszDest, &cchDest, 0LL, v7, v9);
  if ( v4 >= 0 )
  {
    pcchNewDestLength[0] &= v5;
    v4 = RtlWideCharArrayCopyStringWorker(pszDest, cchDest, pcchNewDestLength, pszSrc, v8);
    DestinationString->Length = 2 * LOWORD(pcchNewDestLength[0]);
  }
  return v4;
}
