/*
 * XREFs of GetProtocolAumid @ 0x18010CCD0
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionApplicationUserModelId @ 0x18010AC20 (GetExtensionApplicationUserModelId.c)
 */

__int64 __fastcall GetProtocolAumid(WCHAR *a1, const WCHAR *a2, int a3, unsigned __int16 *a4)
{
  return GetExtensionApplicationUserModelId(a1, L"windows.protocol", a2, a3, a4);
}
