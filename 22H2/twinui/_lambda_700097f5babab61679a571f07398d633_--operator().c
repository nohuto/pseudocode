/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801DEFFC
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801DD6FC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DD6FC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096ED0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D43AC (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D48F8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D5C84 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801D9640 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801DC9A0 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

__int64 __fastcall lambda_700097f5babab61679a571f07398d633_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  unsigned int v6; // ebx
  char *StringRawBuffer; // rax
  int v8; // eax
  IUnknown *v9; // rcx
  IUnknown *v10; // r13
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r12
  HSTRING Reserved1; // r15
  unsigned int v15; // r8d
  HSTRING v16; // r14
  unsigned int v17; // r8d
  HSTRING v18; // rsi
  HSTRING v19; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // rdi
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-89h] BYREF
  HSTRING string; // [rsp+58h] [rbp-81h] BYREF
  HSTRING v25; // [rsp+60h] [rbp-79h] BYREF
  int v26; // [rsp+68h] [rbp-71h] BYREF
  IUnknown **v27; // [rsp+70h] [rbp-69h]
  const WCHAR *v28[3]; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v29; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v30; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v32; // [rsp+D8h] [rbp-1h] BYREF

  v27 = a1;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v25 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v25);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v25, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v26);
      if ( v5 >= 0 )
      {
        v6 = -1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            v6 = 11303;
          }
          else if ( v26 == 2 )
          {
            v6 = 11302;
          }
        }
        else
        {
          v6 = 11301;
        }
        memset(v28, 0, sizeof(v28));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v6 == -1 )
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v28,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v28,
                 (HINSTANCE)&_ImageBase,
                 v6,
                 StringRawBuffer);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = *a1;
          v23 = 0LL;
          v29 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v9->__vftable[5].QueryInterface)(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v10 = (IUnknown *)(*a1)[15].__vftable;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_18048CFC0, v11);
          v13 = v25;
          Reserved1 = (HSTRING)v12[1].Reserved.Reserved1;
          v16 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v28, v15)[1].Reserved.Reserved1;
          v18 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v29, v17)[1].Reserved.Reserved1;
          v19 = (HSTRING)(*v27)[9].__vftable;
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v27)[14].__vftable;
          v21 = ((__int64 (__fastcall *)(IUnknown *))(*v27)->__vftable[4].Release)(*v27);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v21,
                 v20,
                 v19,
                 v18,
                 v16,
                 v13,
                 Reserved1,
                 v10,
                 v27[1],
                 &v23);
          if ( v5 >= 0 && v23 )
            v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v27)[12].QueryInterface + 13))((*v27)[12].__vftable);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v28);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v25);
  return (unsigned int)v5;
}
