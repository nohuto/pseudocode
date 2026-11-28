/*
 * XREFs of __vscwprintf_l @ 0x6997CE2A
 * Callers:
 *     __vscwprintf @ 0x6997CE5B (__vscwprintf.c)
 * Callees:
 *     ___local_stdio_printf_options @ 0x6997B971 (___local_stdio_printf_options.c)
 *     __o___stdio_common_vswprintf @ 0x6997CD2A (__o___stdio_common_vswprintf.c)
 */

int __cdecl _vscwprintf_l(const wchar_t *const Format, const _locale_t Locale, va_list ArgList)
{
  unsigned __int64 *v3; // eax
  int result; // eax
  unsigned __int64 v5; // [esp-1Ch] [ebp-1Ch]
  size_t v6; // [esp-10h] [ebp-10h]
  va_list savedregs; // [esp+0h] [ebp+0h]

  HIDWORD(v6) = Format;
  LODWORD(v6) = 0;
  v3 = __local_stdio_printf_options();
  HIDWORD(v5) = *((_DWORD *)v3 + 1);
  LODWORD(v5) = *(_DWORD *)v3 | 2;
  result = _o___stdio_common_vswprintf(v5, 0, v6, (const wchar_t *)Locale, (_locale_t)ArgList, savedregs);
  if ( result < 0 )
    return -1;
  return result;
}
