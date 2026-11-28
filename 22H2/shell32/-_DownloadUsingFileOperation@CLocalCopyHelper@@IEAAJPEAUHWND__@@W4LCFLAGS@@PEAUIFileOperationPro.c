/*
 * XREFs of ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x180348D1C
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1803475E0 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180347800 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x180347934 (-GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLocalCopyHelper::_DownloadUsingFileOperation(__int64 a1, HWND a2, unsigned int a3, __int64 a4)
{
  int DownloadDestination; // edi
  __int64 v9; // rbx
  void *v10; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v15 = 0LL;
  pv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  DownloadDestination = CLocalCopyHelper::GetDownloadDestination(a1 + 8, a3, &v15, (LPWSTR *)&pv);
  if ( DownloadDestination >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    DownloadDestination = GetLocalCopyDownloadFileOperations(a2, a3, &v13);
    if ( DownloadDestination >= 0 )
    {
      v9 = v13;
      DownloadDestination = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, LPVOID, _QWORD))(*(_QWORD *)v13 + 128LL))(
                              v13,
                              *(_QWORD *)(a1 + 32),
                              v15,
                              pv,
                              0LL);
      if ( DownloadDestination >= 0 )
      {
        v12 = -1;
        if ( a4 )
          (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 24LL))(v9, a4, &v12);
        DownloadDestination = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  return (unsigned int)DownloadDestination;
}
