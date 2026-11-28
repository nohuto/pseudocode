/*
 * XREFs of sub_1804C2220 @ 0x1804C2220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C2220(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return sub_1800C69B8((LPVOID *)(a1 + 96), (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
}
