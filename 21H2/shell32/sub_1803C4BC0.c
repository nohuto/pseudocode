/*
 * XREFs of sub_1803C4BC0 @ 0x1803C4BC0
 * Callers:
 *     sub_1803C1EA0 @ 0x1803C1EA0 (sub_1803C1EA0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803C4BC0(void *a1)
{
  if ( a1 )
  {
    sub_180034C40((__int64 *)a1);
    sub_180034C18((__int64 *)a1 + 1);
    sub_180034C40((__int64 *)a1 + 3);
    LocalFree(*((HLOCAL *)a1 + 6));
    memset(a1, 0, 0x48uLL);
  }
  return 1LL;
}
