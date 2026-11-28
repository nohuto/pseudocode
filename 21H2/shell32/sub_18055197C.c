/*
 * XREFs of sub_18055197C @ 0x18055197C
 * Callers:
 *     sub_180551BB0 @ 0x180551BB0 (sub_180551BB0.c)
 *     sub_180551BE0 @ 0x180551BE0 (sub_180551BE0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     sub_1805505EC @ 0x1805505EC (sub_1805505EC.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18055197C(__int64 a1, void **a2)
{
  char *v4; // rcx
  int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = *(char **)(a1 + 128);
  if ( !v4 || !*(_WORD *)v4 )
    return 1LL;
  v5 = sub_1800358A8(v4, &pidl);
  if ( v5 >= 0 )
  {
    ILRemoveLastID(pidl);
    v5 = sub_1805505EC(*(_QWORD *)(a1 + 144), (__int64)pidl, 0LL, &stru_180636BE8, a2);
    if ( v5 >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        v5 = sub_180551F0C(a2);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v5;
}
