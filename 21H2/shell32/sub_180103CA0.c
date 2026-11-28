/*
 * XREFs of sub_180103CA0 @ 0x180103CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180103CA0(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 16), 0) != 258 ? 0x80010002 : 0;
}
