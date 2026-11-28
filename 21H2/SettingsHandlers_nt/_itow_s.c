/*
 * XREFs of _itow_s @ 0x1802280EE
 * Callers:
 *     GetRTZIForYear @ 0x1801D2760 (GetRTZIForYear.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl itow_s(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return _o__itow_s(Value, Buffer, BufferCount, Radix);
}
