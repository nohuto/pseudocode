/*
 * XREFs of __vsnwprintf @ 0x6997CE0D
 * Callers:
 *     StringVPrintfWorkerW @ 0x69906EEF (StringVPrintfWorkerW.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     StringVPrintfWorkerW_0 @ 0x699880C9 (StringVPrintfWorkerW_0.c)
 *     StringVPrintfWorkerW_1 @ 0x69A10E25 (StringVPrintfWorkerW_1.c)
 *     StringVPrintfWorkerW_2 @ 0x69A1A7B0 (StringVPrintfWorkerW_2.c)
 * Callees:
 *     __vsnwprintf_l @ 0x6997CDDA (__vsnwprintf_l.c)
 */

int __cdecl _vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  va_list savedregs; // [esp+0h] [ebp+0h]

  return _vsnwprintf_l(Buffer, BufferCount, 0, (const _locale_t)Format, savedregs);
}
