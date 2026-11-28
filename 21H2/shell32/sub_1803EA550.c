/*
 * XREFs of sub_1803EA550 @ 0x1803EA550
 * Callers:
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1803EA550(HLOCAL hMem)
{
  sub_180034C40((__int64 *)hMem + 2);
  DeleteObject(*((HGDIOBJ *)hMem + 3));
  CoTaskMemFree(*((LPVOID *)hMem + 5));
  CoTaskMemFree(*((LPVOID *)hMem + 6));
  LocalFree(hMem);
  return 1LL;
}
