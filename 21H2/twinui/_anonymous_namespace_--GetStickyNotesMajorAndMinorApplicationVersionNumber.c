/*
 * XREFs of _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x18005ECFC
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180069688 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800561DC (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005EF28 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(_DWORD *a1, _DWORD *a2)
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rdi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r9
  _BYTE v28[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v29; // [rsp+40h] [rbp-21h] BYREF
  __int64 v30; // [rsp+48h] [rbp-19h] BYREF
  __int64 v31; // [rsp+50h] [rbp-11h] BYREF
  __int64 v32; // [rsp+58h] [rbp-9h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1h] BYREF
  _WORD v34[4]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v35; // [rsp+70h] [rbp+Fh]
  HSTRING string[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35 = -2LL;
  *a1 = 0;
  *a2 = 0;
  v33 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    string,
                    L"Windows.Management.Deployment.PackageManager");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
         *v4,
         &v33);
  v7 = v5;
  if ( v5 < 0 )
  {
    v18 = (unsigned int)v5;
    v19 = 216LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v18);
    goto LABEL_19;
  }
  v8 = v33;
  if ( !v33 )
  {
    v7 = -2147467261;
    v18 = 2147500035LL;
    v19 = 217LL;
    goto LABEL_22;
  }
  v32 = 0LL;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (HSTRING_HEADER *)string,
         (const WCHAR **)&off_1804518D8,
         v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v8 + 160LL))(
          v8,
          0LL,
          v9[1].Reserved.Reserved1,
          &v32);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = (unsigned int)v10;
    v21 = 220LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v20);
    goto LABEL_18;
  }
  v11 = v32;
  if ( !v32 )
  {
    v7 = -2147467261;
    v20 = 2147500035LL;
    v21 = 221LL;
    goto LABEL_25;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v29);
  v7 = v12;
  if ( v12 < 0 )
  {
    v22 = 224LL;
LABEL_29:
    v23 = (unsigned int)v12;
    goto LABEL_30;
  }
  if ( !v29 )
  {
    v7 = -2147467261;
    v23 = 2147500035LL;
    v22 = 225LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v23);
    goto LABEL_17;
  }
  v28[0] = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 56LL))(v29, v28);
  v7 = v12;
  if ( v12 < 0 )
  {
    v22 = 228LL;
    goto LABEL_29;
  }
  if ( !v28[0] )
  {
    v7 = -2147467259;
    goto LABEL_17;
  }
  v31 = 0LL;
  v13 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v31);
  v7 = v14;
  if ( v14 < 0 )
  {
    v24 = (unsigned int)v14;
    v25 = 232LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v24);
    goto LABEL_16;
  }
  v15 = v31;
  if ( !v31 )
  {
    v7 = -2147467261;
    v24 = 2147500035LL;
    v25 = 233LL;
    goto LABEL_34;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v30);
  v7 = v16;
  if ( v16 < 0 )
  {
    v26 = 236LL;
LABEL_38:
    v27 = (unsigned int)v16;
    goto LABEL_39;
  }
  if ( !v30 )
  {
    v7 = -2147467261;
    v27 = 2147500035LL;
    v26 = 237LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v27);
    goto LABEL_15;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v30 + 56LL))(v30, v34);
  v7 = v16;
  if ( v16 < 0 )
  {
    v26 = 240LL;
    goto LABEL_38;
  }
  *a1 = v34[0];
  *a2 = v34[1];
  v7 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v7;
}
