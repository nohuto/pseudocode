/*
 * XREFs of sub_1804C4A78 @ 0x1804C4A78
 * Callers:
 *     sub_18044D1BC @ 0x18044D1BC (sub_18044D1BC.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

void __fastcall sub_1804C4A78(__int64 a1)
{
  void *v2; // rcx

  LocalFree(*(HLOCAL *)(a1 + 16));
  sub_180014434((void **)a1);
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    sub_180014434((void **)a1);
}
