/*
 * XREFs of sub_180513860 @ 0x180513860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 *     sub_1805142A8 @ 0x1805142A8 (sub_1805142A8.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180513860(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  HMENU v5; // rcx
  int v6; // r8d
  ULONG_PTR dwItemData; // rbx
  const ITEMIDLIST *v8; // rcx
  int v10; // [rsp+30h] [rbp-D0h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = -2147467259;
  mii.cbSize = 80;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v5 = *(HMENU *)(a1 + 24);
  if ( v5 && *(_QWORD *)(a2 + 16) < 0x10000uLL && GetMenuItemInfoW(v5, *(_DWORD *)(a2 + 16), 1, &mii) )
  {
    v10 = 1;
    sub_18007BE88(24576, 0, v6, 2, *(_QWORD *)(a1 + 32), *(IUnknown **)(a1 - 8), v10);
    sub_1805132B0((__int64)v15, (__int64)"AddLibraryLocation");
    v15[0] = off_1805CF680;
    sub_1805142A8(v15, 1LL);
    dwItemData = mii.dwItemData;
    ppvOut = 0LL;
    IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_INameSpaceTreeControl, &stru_180650BA8, &ppvOut);
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
    if ( dwItemData && (v8 = *(const ITEMIDLIST **)(dwItemData + 16)) != 0LL )
    {
      v4 = SHCreateItemFromIDList(v8, &riid, &ppv);
      if ( v4 >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 1LL);
        v4 = sub_180522E30(phwnd, ppvOut, ppv, *(_QWORD *)(a1 + 32), v15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      WinSqmSetDWORD(0LL, 6578LL, 1LL);
      v4 = sub_180522CCC(phwnd, ppvOut, *(_QWORD *)(a1 + 32), v15);
    }
    sub_180034C40((__int64 *)&ppvOut);
    sub_180514360(v15, (unsigned int)v4);
    std::stringbuf::~stringbuf(v15);
  }
  return (unsigned int)v4;
}
