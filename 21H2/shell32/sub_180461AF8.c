/*
 * XREFs of sub_180461AF8 @ 0x180461AF8
 * Callers:
 *     sub_180375614 @ 0x180375614 (sub_180375614.c)
 *     sub_180376724 @ 0x180376724 (sub_180376724.c)
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804C9200 @ 0x1804C9200 (sub_1804C9200.c)
 *     sub_1804C9300 @ 0x1804C9300 (sub_1804C9300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180461AF8(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rax

  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *((_DWORD *)a1 + 10) = a5;
  v5 = *a1;
  a1[4] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v5 + 96))(a1, a3, a4);
}
