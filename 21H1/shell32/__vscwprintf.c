/*
 * XREFs of __vscwprintf @ 0x6997CE5B
 * Callers:
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBGAAPAD@Z @ 0x699879B5 (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTas.c)
 * Callees:
 *     __vscwprintf_l @ 0x6997CE2A (__vscwprintf_l.c)
 */

int __cdecl _vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  return _vscwprintf_l(Format, 0, ArgList);
}
