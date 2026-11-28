/*
 * XREFs of sub_1802AAF14 @ 0x1802AAF14
 * Callers:
 *     sub_1802AA234 @ 0x1802AA234 (sub_1802AA234.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1802AA30C @ 0x1802AA30C (sub_1802AA30C.c)
 */

LPITEMIDLIST __fastcall sub_1802AAF14(__int64 a1, LPARAM a2, const ITEMIDLIST *a3)
{
  __int64 *ppv; // rdi
  LRESULT v6; // rsi
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  bool v9; // zf

  if ( !a3 || !a1 )
    return 0LL;
  ppv = (__int64 *)(a1 + 96);
  v6 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 3uLL, a2);
  if ( v6 == *(_QWORD *)(a1 + 88) )
  {
    if ( *ppv )
      return ILFindLastID(a3);
  }
  sub_180034C40(ppv);
  if ( v6 )
  {
    v7 = sub_1802AA30C(*(HWND *)(a1 + 72), v6);
    v8 = v7;
    if ( v7 )
    {
      SHBindToObject(0LL, v7, 0LL, &stru_18061F0F8, (void **)ppv);
      CoTaskMemFree(v8);
    }
  }
  else
  {
    SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_18061F0F8, (void **)ppv, 0LL);
  }
  v9 = *ppv == 0;
  *(_QWORD *)(a1 + 88) = v6;
  if ( !v9 )
    return ILFindLastID(a3);
  else
    return 0LL;
}
