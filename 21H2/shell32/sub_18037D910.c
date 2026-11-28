/*
 * XREFs of sub_18037D910 @ 0x18037D910
 * Callers:
 *     sub_18037DB20 @ 0x18037DB20 (sub_18037DB20.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D6C4 @ 0x18023D6C4 (sub_18023D6C4.c)
 */

__int64 __fastcall sub_18037D910(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4)
{
  __int64 v5; // rdi
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v9; // r8
  IID *v10; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = a3;
  v7 = SHBindToFolderIDListParentEx(
         0LL,
         *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 88) + 88LL),
         0LL,
         &stru_18061BF50,
         &ppv,
         &ppidlLast);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -2147467262 )
    {
      v8 = -2147467259;
      if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 88) + 88LL), pszPath, 0x104u, 2) )
        return (unsigned int)sub_180092E30(a4, v5, (__int64)pszPath);
    }
  }
  else
  {
    v15 = 0;
    (*(void (__fastcall **)(void *, LPCITEMIDLIST, const IID *, int *))(*(_QWORD *)ppv + 160LL))(
      ppv,
      ppidlLast,
      &stru_180625870,
      &v15);
    v10 = (IID *)qword_180627D98;
    if ( (v15 & 1) == 0 )
      v10 = (IID *)&stru_180625870;
    v8 = sub_18023D6C4(*(const ITEMIDLIST **)(*(_QWORD *)(a1 + 88) + 88LL), v10, v9, (void **)&ppidlLast);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64, LPVOID *))(*(_QWORD *)&ppidlLast->mkid.cb + 40LL))(
             ppidlLast,
             2147844096LL,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_180092E30(a4, (unsigned int)v5, (__int64)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
