/*
 * XREFs of __vsnprintf @ 0x6997CEEB
 * Callers:
 *     StringVPrintfWorkerA @ 0x69BA54DF (StringVPrintfWorkerA.c)
 * Callees:
 *     __vsnprintf_l @ 0x6997CEB8 (__vsnprintf_l.c)
 */

int __cdecl _vsnprintf(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  va_list savedregs; // [esp+0h] [ebp+0h]

  return _vsnprintf_l(Buffer, BufferCount, 0, (const _locale_t)Format, savedregs);
}
