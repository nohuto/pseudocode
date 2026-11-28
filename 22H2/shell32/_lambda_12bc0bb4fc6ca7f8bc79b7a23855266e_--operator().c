/*
 * XREFs of _lambda_12bc0bb4fc6ca7f8bc79b7a23855266e_::operator() @ 0x1804A008C
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804A0EF4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A4DA4 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_12bc0bb4fc6ca7f8bc79b7a23855266e_::operator()(__int64 a1)
{
  unsigned int v2; // r8d
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  char v12; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
              v11,
              &v14) < 0 )
    goto LABEL_9;
  v12 = 0;
  v3 = v14;
  v4 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v14 + 56LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, *(const WCHAR ***)a1, v2);
  v6 = v4(v3, v5[1].Reserved.Reserved1, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v12 )
    {
      v13[0] = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v13);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 518LL;
        goto LABEL_7;
      }
      **(_DWORD **)(a1 + 8) = v13[0] == 0;
    }
LABEL_9:
    v7 = 0;
    goto LABEL_10;
  }
  v8 = 514LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v6);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v7;
}
