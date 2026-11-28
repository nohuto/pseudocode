/*
 * XREFs of ?_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgressSink@@@Z @ 0x69B34625
 * Callers:
 *     ?Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z @ 0x69B334E0 (-Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z @ 0x69B33670 (-GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z @ 0x69B3373C (-GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z.c)
 */

HRESULT __thiscall CLocalCopyHelper::_DownloadUsingFileOperation(void *this, int a2, int a3, int a4)
{
  int v4; // esi
  HRESULT DownloadDestination; // ebx
  void *v6; // esi
  void *v7; // eax
  int v9; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v12[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v12[0] = (unsigned int)this;
  v9 = 0;
  v13 = 1;
  pv = 0;
  v4 = (int)this + 4;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v9);
  DownloadDestination = CLocalCopyHelper::GetDownloadDestination(v4, a3, &v9, (LPWSTR *)&pv);
  if ( DownloadDestination >= 0 )
  {
    v11 = 0;
    LOBYTE(v13) = 2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
    DownloadDestination = GetLocalCopyDownloadFileOperations(a2, a3, &v11);
    if ( DownloadDestination >= 0 )
    {
      v6 = v11;
      DownloadDestination = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPVOID, _DWORD))(*(_DWORD *)v11 + 64))(
                              *(_DWORD *)(*(_DWORD *)v11 + 64),
                              v11,
                              *(_DWORD *)(v12[0] + 16),
                              v9,
                              pv,
                              0);
      if ( DownloadDestination >= 0 )
      {
        v12[0] = -1;
        if ( a4 )
          (*(void (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v6 + 12))(
            *(_DWORD *)(*(_DWORD *)v6 + 12),
            v6,
            a4,
            v12);
        DownloadDestination = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 84))(
                                *(_DWORD *)(*(_DWORD *)v6 + 84),
                                v6);
        if ( v12[0] != -1 )
          (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v6 + 16))(
            *(_DWORD *)(*(_DWORD *)v6 + 16),
            v6,
            v12[0]);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  }
  LOBYTE(v13) = 3;
  v7 = pv;
  pv = 0;
  CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v9);
  return DownloadDestination;
}
