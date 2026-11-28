/*
 * XREFs of sub_1803CD830 @ 0x1803CD830
 * Callers:
 *     sub_1803CD6D4 @ 0x1803CD6D4 (sub_1803CD6D4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1803CD830(HLOCAL hMem)
{
  CoTaskMemFree(*(LPVOID *)hMem);
  sub_180034C18((__int64 *)hMem + 1);
  LocalFree(hMem);
  return 1LL;
}
