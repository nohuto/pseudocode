/*
 * XREFs of hwprintf @ 0x1800F9E70
 * Callers:
 *     <none>
 * Callees:
 *     vhwprintf_s @ 0x1800F9E98 (vhwprintf_s.c)
 */

__int64 hwprintf(void *a1, wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vhwprintf_s(a1, a2, va);
}
