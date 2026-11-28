/*
 * XREFs of sub_1803E6BB0 @ 0x1803E6BB0
 * Callers:
 *     sub_1803E4C30 @ 0x1803E4C30 (sub_1803E4C30.c)
 *     sub_1803E53A0 @ 0x1803E53A0 (sub_1803E53A0.c)
 *     sub_1803E55E0 @ 0x1803E55E0 (sub_1803E55E0.c)
 *     sub_1803E5810 @ 0x1803E5810 (sub_1803E5810.c)
 *     sub_1803E5A00 @ 0x1803E5A00 (sub_1803E5A00.c)
 *     sub_1803E5B60 @ 0x1803E5B60 (sub_1803E5B60.c)
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 *     sub_1803E7230 @ 0x1803E7230 (sub_1803E7230.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1803E7798 @ 0x1803E7798 (sub_1803E7798.c)
 *     sub_1803E78C8 @ 0x1803E78C8 (sub_1803E78C8.c)
 *     sub_1803E7A30 @ 0x1803E7A30 (sub_1803E7A30.c)
 */

__int64 __fastcall sub_1803E6BB0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v9 = sub_1803E78C8(a2);
  v10 = sub_180049680(*(int **)(a1 + 88), v9);
  if ( v10 )
    v8 = sub_1803E7A30(v11, v10, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( v8 < 0 )
  {
    v8 = sub_1803E7798(a2, &pidl);
    if ( v8 >= 0 )
      return (unsigned int)SHBindToObject(0LL, pidl, 0LL, a3, a4);
  }
  return (unsigned int)v8;
}
