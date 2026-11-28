/*
 * XREFs of SHELL32_930 @ 0x18025DBF0
 * Callers:
 *     sub_18025E2A0 @ 0x18025E2A0 (sub_18025E2A0.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025D640 @ 0x18025D640 (sub_18025D640.c)
 */

__int64 __fastcall SHELL32_930(const WCHAR *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-A0h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+98h] [rbp-40h] BYREF

  v1 = 0;
  v2 = sub_18025D640(a1, &NtName, &RelativeName, (__int64)&ObjectAttributes, (PWCH *)&P);
  if ( v2 >= 0 )
  {
    v2 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
    if ( v2 >= 0 )
      return 1;
  }
  if ( v2 == -1073741738 || v2 == -1073741209 )
    return 1;
  return v1;
}
