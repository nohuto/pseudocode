/*
 * XREFs of sub_18044B230 @ 0x18044B230
 * Callers:
 *     sub_18044AF30 @ 0x18044AF30 (sub_18044AF30.c)
 * Callees:
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_18044B230(unsigned int *a1)
{
  __int64 v1; // rdx
  const WCHAR *v2; // rdi
  __int64 v4; // rdx

  v1 = *a1;
  v2 = (const WCHAR *)(a1 + 1);
  *((_WORD *)a1 + 2) = 0;
  api_ms_win_shcore_path_l1_1_0_172(a1 + 1, v1);
  return sub_180296DD8(v2, v4, 2, (LPITEMIDLIST *)a1 + 2, 0LL);
}
