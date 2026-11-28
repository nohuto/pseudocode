/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802845AC
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180006280 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18027E0E8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[272]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v13[0] = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v13);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13[0])(
           v13[0],
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v9);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL);
      CoTaskMemFree(0LL);
      v4 = v6(v5, 34013211LL, 0LL, &pv);
      if ( v4 >= 0 )
        v4 = StringCchPrintfW(psz, 270LL, L"%s,-0", pv);
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
    if ( v4 >= 0 )
      goto LABEL_16;
  }
  v11 = 1077936128;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 1077936128LL, &v11) >= 0
    && v11 == 0x400000 )
  {
    v12 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v12);
    if ( v4 >= 0 )
    {
      LODWORD(pv) = 0;
      LODWORD(v9) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, LPVOID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
             v12,
             32LL,
             psz,
             270LL,
             &pv,
             &v9);
      if ( (v9 & 8) != 0 )
        v4 = -2147467259;
      if ( v4 >= 0 )
      {
        LODWORD(v8) = (_DWORD)pv;
        v4 = StringCchPrintfW(psz, 270LL, L"%s,-%d", psz, v8);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  if ( v4 >= 0 )
LABEL_16:
    v4 = SHStrDupW(psz, a2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v13);
  return (unsigned int)v4;
}
