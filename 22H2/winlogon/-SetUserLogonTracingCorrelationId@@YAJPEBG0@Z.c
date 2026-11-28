/*
 * XREFs of ?SetUserLogonTracingCorrelationId@@YAJPEBG0@Z @ 0x1400431E0
 * Callers:
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x140043074 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x14007E288 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

int __fastcall SetUserLogonTracingCorrelationId(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rax
  int result; // eax
  struct _SECURITY_ATTRIBUTES *v4; // [rsp+30h] [rbp-18h]

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 >= 0x7FFFFFFF )
    result = 534;
  else
    result = _RegSetKeyValueWithSDDL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserLogonTracing",
               L"UserLogonCorrelationId",
               1u,
               a2,
               2 * v2 + 2,
               v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
