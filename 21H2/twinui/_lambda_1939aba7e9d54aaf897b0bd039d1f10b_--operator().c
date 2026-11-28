/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801E0C68
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801DF534 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DF534.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D67C8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DB510 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rax
  IUnknown *v7; // rcx
  IUnknown *v8; // r13
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r15
  HSTRING v12; // r12
  HSTRING Reserved1; // r14
  unsigned int v14; // r8d
  HSTRING v15; // rsi
  HSTRING v16; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rdi
  int v18; // eax
  __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-51h] BYREF
  int v22; // [rsp+60h] [rbp-49h] BYREF
  IUnknown **v23; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h] BYREF
  const WCHAR *v25; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v26; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v27; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v23 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v22);
  if ( v5 >= 0 && v22 == 1 )
  {
    WindowsDeleteString(0LL);
    v6 = *a2;
    v21 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v21);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v21, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v20 = 0LL;
        v25 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v7->__vftable[5].QueryInterface)(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v8 = (IUnknown *)(*a1)[15].__vftable;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_18048F090, v9);
        v11 = v21;
        v12 = string;
        Reserved1 = (HSTRING)v10[1].Reserved.Reserved1;
        v15 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v25, v14)[1].Reserved.Reserved1;
        v16 = (HSTRING)(*v23)[9].__vftable;
        v17 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v23)[14].__vftable;
        v18 = ((__int64 (__fastcall *)(IUnknown *))(*v23)->__vftable[4].Release)(*v23);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v18,
               v17,
               v16,
               v15,
               v12,
               v11,
               Reserved1,
               v8,
               v23[1],
               &v20);
        if ( v5 >= 0 && v20 )
          v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v23)[12].QueryInterface + 13))((*v23)[12].__vftable);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v21);
  }
  return (unsigned int)v5;
}
