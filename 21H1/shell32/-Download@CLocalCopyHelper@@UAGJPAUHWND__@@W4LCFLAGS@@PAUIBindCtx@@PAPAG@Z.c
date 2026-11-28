/*
 * XREFs of ?Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z @ 0x69B334E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgressSink@@@Z @ 0x69B34625 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgre.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSink@@@Z @ 0x69B34734 (-_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSi.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IAEJ_N@Z @ 0x69B34B07 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IAEJ_N@Z.c)
 */

HRESULT __stdcall CLocalCopyHelper::Download(int a1, int a2, int a3, int a4, LPWSTR *ppwsz)
{
  LPWSTR *v5; // ebx
  HRESULT updated; // edi
  int v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  void *ppv[5]; // [esp+18h] [ebp-14h] BYREF

  v5 = ppwsz;
  *ppwsz = 0;
  if ( !*(_DWORD *)(a1 + 12) )
    return -2147418113;
  if ( *(_BYTE *)(a1 + 60) )
  {
    updated = SHStrDupW(*(LPCWSTR *)(a1 + 16), ppwsz);
  }
  else
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    GetObjectFromBindCtx((int)L"OperationProgressSink", a4, &_GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, ppv, v9, v10);
    if ( (a3 & 8) == 0 || *(_BYTE *)(a1 + 62) )
      v7 = CLocalCopyHelper::_DownloadUsingFileOperation(a1 - 4, a2, a3, ppv[0]);
    else
      v7 = CLocalCopyHelper::_DownloadUsingStreams(a1 - 4, a3, a4, ppv[0]);
    updated = v7;
    if ( v7 >= 0 )
    {
      updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 4), a3 & 1);
      *(_BYTE *)(a1 + 61) = updated >= 0;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v5 = ppwsz;
  }
  if ( *(_BYTE *)(a1 + 61) )
    return SHStrDupW((LPCWSTR)(a1 + 64), v5);
  return updated;
}
