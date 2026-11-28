/*
 * XREFs of __vswscanf_s_l @ 0x6997CE72
 * Callers:
 *     _swscanf_s @ 0x6997CE9D (_swscanf_s.c)
 * Callees:
 *     ___local_stdio_scanf_options @ 0x6997BA2F (___local_stdio_scanf_options.c)
 *     ___stdio_common_vswscanf @ 0x6997CD30 (___stdio_common_vswscanf.c)
 */

int __cdecl _vswscanf_s_l(
        const wchar_t *const Buffer,
        const wchar_t *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  unsigned __int64 *v4; // eax
  unsigned __int64 v6; // [esp-1Ch] [ebp-1Ch]
  size_t v7; // [esp-10h] [ebp-10h]
  va_list savedregs; // [esp+0h] [ebp+0h]

  HIDWORD(v7) = Format;
  LODWORD(v7) = -1;
  v4 = __local_stdio_scanf_options();
  HIDWORD(v6) = *((_DWORD *)v4 + 1);
  LODWORD(v6) = *(_DWORD *)v4 | 1;
  return __stdio_common_vswscanf(v6, Buffer, v7, (const wchar_t *)Locale, (_locale_t)ArgList, savedregs);
}
