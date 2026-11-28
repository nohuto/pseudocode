/*
 * XREFs of SHELL32_907 @ 0x180290540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_18028FB0C @ 0x18028FB0C (sub_18028FB0C.c)
 */

__int64 __fastcall SHELL32_907(int a1, __int64 a2, _WORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v9; // rcx

  *a3 = 0;
  *a5 = 0LL;
  *a4 = 0;
  if ( (unsigned int)sub_1800829FC() )
    return sub_18028FB0C(v9, a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
