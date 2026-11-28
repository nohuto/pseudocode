/*
 * XREFs of ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x1804547C8
 * Callers:
 *     DataObj_SaveToFile @ 0x180454AFC (DataObj_SaveToFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AddZoneIdentifier(const unsigned __int16 *a1, unsigned int a2, const unsigned __int16 *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, &GUID_eb5e760c_09ef_45c0_b510_70830ce31e6a, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 193LL;
      goto LABEL_5;
    }
    v14 = 0LL;
    v8 = ppv;
    v9 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v10 = v9(v8, &GUID_0000010b_0000_0000_c000_000000000046, &v14);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v14 + 48LL))(
              v14,
              a1,
              1LL);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v11 = 202LL;
    }
    else
    {
      v11 = 201LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
      (const char *)(unsigned int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    goto LABEL_13;
  }
  v7 = 192LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
