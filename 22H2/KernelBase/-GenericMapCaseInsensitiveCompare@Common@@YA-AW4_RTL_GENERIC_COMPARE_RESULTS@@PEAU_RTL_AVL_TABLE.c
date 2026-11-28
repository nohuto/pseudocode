/*
 * XREFs of ?GenericMapCaseInsensitiveCompare@Common@@YA?AW4_RTL_GENERIC_COMPARE_RESULTS@@PEAU_RTL_AVL_TABLE@@PEAX1@Z @ 0x18010FD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GenericMapCaseInsensitiveCompare(_RTL_AVL_TABLE *a1, const WCHAR **a2, PCWSTR *a3)
{
  const WCHAR *v3; // rdx
  LONG v5; // ecx
  __int64 result; // rax
  _UNICODE_STRING String2; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a2;
  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, v3);
  RtlInitUnicodeString(&String2, *a3);
  v5 = RtlCompareUnicodeString(&DestinationString, &String2, 1u);
  if ( v5 > 0 )
    return 1LL;
  result = 2LL;
  if ( v5 < 0 )
    return 0LL;
  return result;
}
