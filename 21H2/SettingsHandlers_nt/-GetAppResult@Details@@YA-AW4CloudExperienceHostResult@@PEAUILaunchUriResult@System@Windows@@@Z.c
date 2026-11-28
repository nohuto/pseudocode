/*
 * XREFs of ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x180088548
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180088848 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000F520 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800853BC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Details::GetAppResult(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  const WCHAR **v15; // rsi
  HSTRING v16; // rbx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int v23; // eax
  HSTRING string2; // [rsp+20h] [rbp-60h] BYREF
  __int64 v25; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v30; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v28 = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v28);
  v2 = retaddr;
  if ( v1 < 0 )
    goto LABEL_34;
  if ( !v28 )
    return 2LL;
  v27 = 0LL;
  v4 = (**v28)(v28, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v27);
  v5 = retaddr;
  if ( v4 < 0 )
    goto LABEL_35;
  v26 = 0LL;
  v6 = v27;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v27 + 48LL);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)off_180273B38);
  v9 = v7(v6, v8[1].Reserved.Reserved1, &v26);
  v10 = retaddr;
  if ( v9 < 0 )
  {
LABEL_36:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x4D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v9);
    goto LABEL_37;
  }
  v25 = 0LL;
  v11 = (**v26)(v26, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v25);
  v12 = retaddr;
  if ( v11 < 0 )
  {
LABEL_37:
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x4F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v11);
    JUMPOUT(0x180088841LL);
  }
  string1 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 152LL))(v25, &string1);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v14 = 0;
  v15 = (const WCHAR **)off_180273B40;
  while ( 1 )
  {
    v16 = 0LL;
    string2 = 0LL;
    if ( *v15 )
    {
      v17 = Windows::Internal::String::_InitializeHelper(&string2, *v15);
      v16 = string2;
    }
    else
    {
      v17 = -2147467261;
    }
    v18 = retaddr;
    if ( v17 < 0 )
      goto LABEL_33;
    LODWORD(string2) = 0;
    WindowsCompareStringOrdinal(string1, v16, (INT32 *)&string2);
    if ( !(_DWORD)string2 )
      break;
    if ( v16 )
      WindowsDeleteString(v16);
    ++v14;
    ++v15;
    if ( v14 >= 0xC )
    {
      v23 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)v23);
LABEL_33:
      wil::details::in1diag3::Throw_Hr(
        v18,
        (void *)0x57,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v17);
LABEL_34:
      wil::details::in1diag3::Throw_Hr(
        v2,
        (void *)0x40,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v1);
LABEL_35:
      wil::details::in1diag3::Throw_Hr(
        v5,
        (void *)0x49,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v4);
      goto LABEL_36;
    }
  }
  if ( v16 )
    WindowsDeleteString(v16);
  if ( string1 )
    WindowsDeleteString(string1);
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v20)[2])(v20);
  }
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v22)[2])(v22);
  }
  return v14;
}
