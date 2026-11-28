/*
 * XREFs of ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B4A54
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B73F4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B4C90 (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarge.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
        _QWORD *a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  HSTRING_HEADER *v6; // rax
  int StringProperty; // ebx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = a2;
  *a3 = 0LL;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11, (unsigned int)a3);
  StringProperty = (*(__int64 (__fastcall **)(_QWORD, PVOID, _BYTE *))(*(_QWORD *)*a1 + 64LL))(
                     *a1,
                     v6[1].Reserved.Reserved1,
                     v10);
  if ( StringProperty < 0 )
  {
    v8 = 617LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)StringProperty);
    return (unsigned int)StringProperty;
  }
  if ( v10[0] )
  {
    StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty(a1, a2, a3);
    if ( StringProperty < 0 )
    {
      v8 = 620LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
