/*
 * XREFs of ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801ED478
 * Callers:
 *     ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801E8890 (--$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(
        CDCompShellTabThumbnail *this,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !v14 )
    {
      v5 = -2147023728;
      goto LABEL_21;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
           *((_QWORD *)this + 18),
           &GUID_fe93b735_e574_4a5d_a21a_f705c21945fa,
           &v16);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2427LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v6);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_21;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 144LL))(*((_QWORD *)this + 18));
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 2430LL;
      goto LABEL_9;
    }
    v15 = 0LL;
    v8 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 352LL))(v8, &v15);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 72LL))(v15, v14);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( *((struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **)this + 79) != a2 )
        {
          (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *))(*(_QWORD *)a2 + 8LL))(a2);
          v11 = *((_QWORD *)this + 79);
          *((_QWORD *)this + 79) = a2;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v5 = 0;
        goto LABEL_19;
      }
      v10 = 2434LL;
    }
    else
    {
      v10 = 2433LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x977,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v5;
}
