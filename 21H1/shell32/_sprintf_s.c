/*
 * XREFs of _sprintf_s @ 0x6997C541
 * Callers:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x69908723 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 * Callees:
 *     __vsprintf_s_l @ 0x6997C512 (__vsprintf_s_l.c)
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list savedregs; // [esp+0h] [ebp+0h]

  return _vsprintf_s_l(Buffer, BufferCount, 0, (const _locale_t)&Format, savedregs);
}
