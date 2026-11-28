/*
 * XREFs of sub_18049BF48 @ 0x18049BF48
 * Callers:
 *     sub_1800576B0 @ 0x1800576B0 (sub_1800576B0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049C3B8 @ 0x18049C3B8 (sub_18049C3B8.c)
 */

__int64 __fastcall sub_18049BF48(__int64 a1, const ITEMIDLIST *a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF

  v6 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_180620D70,
           &stru_180620D80,
           &v8) < 0 )
    {
LABEL_17:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v6;
    }
    if ( (unsigned int)sub_18049C3B8(v8, &v13, 0LL, 0LL) )
    {
      if ( v13 )
      {
        v6 = 0;
LABEL_16:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        goto LABEL_17;
      }
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, &pidl) )
      {
        v6 = 0;
      }
      else
      {
        v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &v9, &ppidlLast);
        if ( v6 >= 0 )
        {
          v13 = 0x1000000;
          v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v9 + 72LL))(
                 v9,
                 1LL,
                 &ppidlLast,
                 &v13);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      if ( (v6 >= 0 || v6 == -2147467263) && v6 != 1 )
        goto LABEL_16;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, __int64))(*(_QWORD *)(a1 + 24) + 128LL))(
           a1 + 24,
           a2,
           0LL,
           13LL);
    if ( v6 >= 0 )
      *a3 = 1;
    goto LABEL_16;
  }
  return (unsigned int)v6;
}
