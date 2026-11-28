/*
 * XREFs of ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800D0008
 * Callers:
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800C427C (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(const WCHAR *a1, char **a2)
{
  HRESULT v4; // eax
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  HSTRING v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v20; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Globalization.Language", 0x1Eu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x1800D01DCLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v19);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v18 = 0LL;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(const WCHAR **)a1;
    v20 = a1;
    v7 = v19;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v20);
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           v8[1].Reserved.Reserved1,
           &v18);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = v18;
      WindowsDeleteString(0LL);
      v17 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &v17);
      v6 = v11;
      if ( v11 >= 0 )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v17, 0LL);
        std::wstring::assign(a2, StringRawBuffer, v13);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x84,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
          (const char *)(unsigned int)v11);
      }
      WindowsDeleteString(v17);
      v17 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
        (const char *)(unsigned int)v9);
    }
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v6;
}
