/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A70EC
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A6DD0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x18043CCC0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800A72D8 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h] BYREF
  _DWORD v16[4]; // [rsp+38h] [rbp-29h] BYREF
  int v17[24]; // [rsp+48h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v4 = v3(v2, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 315LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_10;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 8LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 320LL;
    goto LABEL_13;
  }
  v14 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v7 = **v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v8 = v7(v6, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181, &v14);
  v5 = v8;
  if ( v8 < 0 )
  {
    v13 = 323LL;
  }
  else
  {
    v9 = SHIsFileExplorerInTabletMode() + 3;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, v17);
    v5 = v8;
    if ( v8 < 0 )
    {
      v13 = 333LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 56LL))(v15, v16);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v10 = abs32(v17[0]);
        if ( (int)(v9 * v16[0]) < v10 )
          v9 = v10 / v16[0] + 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v9);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, 8LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 8LL);
        v5 = 0;
        goto LABEL_9;
      }
      v13 = 335LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v5;
}
