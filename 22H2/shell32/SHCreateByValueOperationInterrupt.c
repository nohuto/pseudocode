/*
 * XREFs of SHCreateByValueOperationInterrupt @ 0x180411054
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x1802CAED0 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18040968C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1804097EC (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 */

__int64 __fastcall SHCreateByValueOperationInterrupt(
        int (__fastcall ***a1)(_QWORD, GUID *, struct IConfirmationInterrupt **),
        __int64 a2,
        _QWORD *a3)
{
  int (__fastcall **v4)(_QWORD, GUID *, struct IConfirmationInterrupt **); // rax
  int v7; // edi
  int (__fastcall *v8)(_QWORD, GUID *, struct IConfirmationInterrupt **); // rbx
  int (__fastcall *v9)(_QWORD, GUID *, struct IConfirmationInterrupt **); // rbx
  struct IConfirmationInterrupt *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  struct IConfirmationInterrupt *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v14; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v14 = 0LL;
  v13 = 0LL;
  v7 = -2147467259;
  v8 = *v4;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( v8(a1, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v14) >= 0 )
  {
    v12 = 0LL;
    v11 = v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
           &v12,
           &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
LABEL_8:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    goto LABEL_9;
  }
  v9 = **a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  if ( v9(a1, &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f, &v13) >= 0 )
  {
    v12 = 0LL;
    v11 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
           &v12,
           &v11);
    if ( v7 >= 0 )
      v7 = (**v12)(v12, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
