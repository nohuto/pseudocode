/*
 * XREFs of SHELL32_884 @ 0x180277D00
 * Callers:
 *     sub_1805569C0 @ 0x1805569C0 (sub_1805569C0.c)
 *     sub_180563B50 @ 0x180563B50 (sub_180563B50.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180276F4C @ 0x180276F4C (sub_180276F4C.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 */

__int64 __fastcall SHELL32_884(HWND hwnd, void *a2, const ITEMIDLIST *a3, int a4, DWORD *a5)
{
  HRESULT v7; // ebx
  IDataObject *pdata; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v12; // [rsp+58h] [rbp-18h] BYREF
  DWORD pdwEffect; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+64h] [rbp-Ch] BYREF

  ppv = a2;
  if ( a2 )
  {
    ppidlLast = a3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = 0;
  }
  else
  {
    v7 = SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
  }
  if ( ppv )
  {
    v14 = 7;
    (*(void (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
      ppv,
      1LL,
      &ppidlLast,
      &v14);
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, IDataObject **))(*(_QWORD *)ppv + 80LL))(
           ppv,
           0LL,
           1LL,
           &ppidlLast,
           &stru_180620D60,
           0LL,
           &pdata);
    if ( v7 >= 0 )
    {
      pdwEffect = v14 & 7;
      if ( (pdwEffect & a4) != 0 )
        sub_180276F4C((__int64 *)pdata, a4);
      if ( CoCreateInstance(&stru_180636D98, 0LL, 1u, &stru_180634DA0, &v12) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, HWND, _QWORD, IDataObject *))(*(_QWORD *)v12 + 32LL))(v12, hwnd, 0LL, pdata);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v7 = SHDoDragDrop(hwnd, pdata, 0LL, pdwEffect, &pdwEffect);
      if ( a5 )
        *a5 = pdwEffect;
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
