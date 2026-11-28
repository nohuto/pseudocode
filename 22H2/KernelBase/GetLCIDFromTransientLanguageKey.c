/*
 * XREFs of GetLCIDFromTransientLanguageKey @ 0x1800815E4
 * Callers:
 *     CreateTransientLocales @ 0x18004B81C (CreateTransientLocales.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall GetLCIDFromTransientLanguageKey(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // edi
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  v4 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 16), a2);
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 48;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 16;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = a1;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 64;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0LL;
  if ( NtOpenKey(
         (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
         0x20019u,
         (POBJECT_ATTRIBUTES)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 48)) >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)(v2 + 32), L"TransientLangId");
    if ( NtQueryValueKey(
           *(HANDLE *)v2,
           (PUNICODE_STRING)(v2 + 32),
           KeyValueFullInformation,
           (PVOID)(v2 + 96),
           0x213u,
           (PULONG)(v2 + 8)) >= 0 )
      v4 = *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x60
                     + *(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68));
    NtClose(*(HANDLE *)v2);
  }
  return v4;
}
