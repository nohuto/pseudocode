/*
 * XREFs of sub_1800428C0 @ 0x1800428C0
 * Callers:
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_180057D74 @ 0x180057D74 (sub_180057D74.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E9338 @ 0x1804E9338 (sub_1804E9338.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

_QWORD *__fastcall sub_1800428C0(HANDLE *a1, _QWORD *a2)
{
  HANDLE v2; // rdi
  DWORD v4; // eax
  HANDLE v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, 0);
  v5 = 0LL;
  if ( v4 == 258 )
    goto LABEL_5;
  if ( v4 )
  {
    if ( v4 != 128 )
    {
      sub_1801DDB74(retaddr, 2892LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
LABEL_5:
    if ( (v4 & 0xFFFFFF7F) != 0 )
      goto LABEL_4;
  }
  v5 = v2;
LABEL_4:
  *a2 = v5;
  return a2;
}
