/*
 * XREFs of sub_1803EE0E8 @ 0x1803EE0E8
 * Callers:
 *     sub_1803EC470 @ 0x1803EC470 (sub_1803EC470.c)
 *     sub_1803EC4C0 @ 0x1803EC4C0 (sub_1803EC4C0.c)
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 *     sub_1803EDBD8 @ 0x1803EDBD8 (sub_1803EDBD8.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE3B8 @ 0x1803EE3B8 (sub_1803EE3B8.c)
 */

__int64 __fastcall sub_1803EE0E8(__int64 a1, int a2)
{
  int v4; // ebx
  LPVOID *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = sub_1803EE3B8(a1);
  if ( v4 >= 0 )
  {
    v5 = (LPVOID *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 144) )
    {
      return 0;
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 152LL))(
          *(_QWORD *)(a1 + 176),
          0LL,
          *(_DWORD *)(a1 + 232) | 5u);
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 32LL))(
             *(_QWORD *)(a1 + 176),
             a1 + 144);
      if ( v4 == 1 )
        v4 = -2147467259;
      if ( v4 < 0 )
        goto LABEL_25;
      if ( (sub_18008A1F8(0LL, *v5, v6, 0x20000000) & 0x20000000) == 0 )
        v4 = -2147024809;
      if ( v4 < 0 )
        goto LABEL_25;
      if ( SHBindToFolderIDListParentEx(0LL, (LPCITEMIDLIST)*v5, 0LL, &stru_18061F0F8, (void **)&psf, &pidl) >= 0 )
      {
        if ( (sub_18008A1F8(psf, pidl, v7, 0x10000) & 0x10000) != 0
          && SHBindToObject(psf, pidl, 0LL, &stru_180620D80, &ppv) >= 0 )
        {
          CoTaskMemFree(*v5);
          v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1 + 144);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 176) + 40LL))(
                   *(_QWORD *)(a1 + 176),
                   *v5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
      if ( v4 < 0 )
      {
LABEL_25:
        if ( *v5 )
        {
          CoTaskMemFree(*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
