/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18028B0B0
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18028C71C (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x180204558 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x180206094 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _QWORD *a1,
        int *a2)
{
  CLauncherUIMode *v4; // rax
  unsigned int v5; // ebx
  CLauncherUIMode *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CLauncherUIMode *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(&v10, (__int64)v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 152) = 0;
    *(_DWORD *)(v7 + 156) = v8;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
