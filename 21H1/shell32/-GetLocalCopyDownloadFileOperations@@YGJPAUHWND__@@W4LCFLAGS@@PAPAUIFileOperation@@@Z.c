/*
 * XREFs of ?GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z @ 0x69B3373C
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgressSink@@@Z @ 0x69B34625 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgre.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ??$As@UIFileOperationPriv@@@?$ComPtr@UIFileOperation@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileOperationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B329C0 (--$As@UIFileOperationPriv@@@-$ComPtr@UIFileOperation@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 */

HRESULT __fastcall GetLocalCopyDownloadFileOperations(int a1, char a2, _DWORD *a3)
{
  int v4; // esi
  HWND v5; // ecx
  HRESULT v6; // esi
  void *v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  void *v11; // [esp+10h] [ebp-18h] BYREF
  void *v12[4]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v4 = 1149239824;
  *a3 = 0;
  if ( !a1 && (a2 & 0x10) == 0 )
    v4 = 1149240852;
  v12[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  v6 = SHCreateFileOperation(v4, a1, v4, v5, (unsigned int)v12, v9, v10);
  if ( v6 >= 0 )
  {
    v11 = 0;
    LOBYTE(v13) = 1;
    v6 = Microsoft::WRL::ComPtr<IFileOperation>::As<IFileOperationPriv>((_DWORD ***)v12, (int *)&v11);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, 2);
      if ( v6 >= 0 )
      {
        v7 = v12[0];
        if ( v12[0] )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12[0] + 4))(*(_DWORD *)(*(_DWORD *)v12[0] + 4), v12[0]);
          v7 = v12[0];
        }
        *a3 = v7;
        v6 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  return v6;
}
