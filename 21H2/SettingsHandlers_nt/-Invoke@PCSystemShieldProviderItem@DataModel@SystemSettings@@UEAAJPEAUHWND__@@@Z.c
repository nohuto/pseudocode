/*
 * XREFs of ?Invoke@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180185040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Invoke(const WCHAR **this, HWND a2)
{
  HRESULT v3; // eax
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v20 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    JUMPOUT(0x180185331LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v20);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v19 = 0LL;
    v6 = v20;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, this + 36);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &v19);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      if ( WindowsCreateStringReference(
             L"Windows.System.Launcher",
             0x17u,
             (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
             (HSTRING *)&hstringHeader) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v9 = RoGetActivationFactory(hstringHeader.Reserved.Reserved1, &GUID_00000035_0000_0000_c000_000000000046, &v18);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v21 = 0LL;
        v10 = (**v18)(v18, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v21);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v22 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, v19, &v22);
          v5 = v11;
          if ( v11 >= 0 )
            v5 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDA,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
              (const char *)(unsigned int)v11);
          v12 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD7,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
            (const char *)(unsigned int)v10);
        }
        v13 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
          (const char *)(unsigned int)v9);
      }
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v8);
    }
    v15 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v5;
}
