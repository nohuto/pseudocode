/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B6D38
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B9614 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetPropertyPath(_QWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  HSTRING_HEADER *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  HSTRING v13; // rcx
  HSTRING v14; // rax
  char v16[8]; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v19 = a2;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v19, (unsigned int)a3);
  v6 = (*(__int64 (__fastcall **)(_QWORD, PVOID, char *))(*(_QWORD *)*a1 + 64LL))(*a1, v5[1].Reserved.Reserved1, v16);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 656LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !v16[0] )
  {
    v6 = -2147023728;
    v7 = 657LL;
    goto LABEL_3;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v19, v8);
  v10 = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(*(_QWORD *)*a1 + 48LL))(
          *a1,
          v9[1].Reserved.Reserved1,
          &v18);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v11 = v18;
    WindowsDeleteString(0LL);
    v17 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 56LL))(v11, &v17);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v14 = v17;
      v13 = 0LL;
      v17 = 0LL;
      v6 = 0;
      *a3 = v14;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x296,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
      v13 = v17;
    }
    WindowsDeleteString(v13);
    v17 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x294,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v6;
}
