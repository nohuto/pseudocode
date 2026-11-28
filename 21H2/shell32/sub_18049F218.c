/*
 * XREFs of sub_18049F218 @ 0x18049F218
 * Callers:
 *     sub_18049EE74 @ 0x18049EE74 (sub_18049EE74.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18049F218(__int64 a1, IUnknown *a2, __int64 a3, const WCHAR *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char **v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 72) = a3;
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  v8 = (char **)(a1 + 48);
  v9 = -1LL;
  do
    ++v9;
  while ( a4[v9] );
  return sub_180086AE0(v7, v6, a4, v9, v11, v8);
}
