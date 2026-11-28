/*
 * XREFs of RtlUnicodeStringCatString @ 0x1C00A5538
 * Callers:
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A59AC (WfpAleGetPolicyAppIdTagFromToken.c)
 * Callees:
 *     RtlUnicodeStringValidateDestWorker @ 0x1C00A5628 (RtlUnicodeStringValidateDestWorker.c)
 *     RtlWideCharArrayCopyStringWorker @ 0x1C00A56A8 (RtlWideCharArrayCopyStringWorker.c)
 */

NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTATUS result; // eax
  __int16 v5; // bx
  size_t v6; // [rsp+20h] [rbp-20h]
  size_t v7; // [rsp+20h] [rbp-20h]
  ULONG v8; // [rsp+28h] [rbp-18h]
  wchar_t *ppszDest; // [rsp+30h] [rbp-10h] BYREF
  size_t pcchNewDestLength; // [rsp+38h] [rbp-8h] BYREF
  size_t pcchDest; // [rsp+70h] [rbp+30h] BYREF
  size_t pcchDestLength; // [rsp+78h] [rbp+38h] BYREF

  ppszDest = 0LL;
  pcchDest = 0LL;
  pcchDestLength = 0LL;
  result = RtlUnicodeStringValidateDestWorker(DestinationString, &ppszDest, &pcchDest, &pcchDestLength, v6, v8);
  if ( result >= 0 )
  {
    pcchNewDestLength = 0LL;
    v5 = pcchDestLength;
    result = RtlWideCharArrayCopyStringWorker(
               &ppszDest[pcchDestLength],
               pcchDest - pcchDestLength,
               &pcchNewDestLength,
               pszSrc,
               v7);
    DestinationString->Length = 2 * (pcchNewDestLength + v5);
  }
  return result;
}
