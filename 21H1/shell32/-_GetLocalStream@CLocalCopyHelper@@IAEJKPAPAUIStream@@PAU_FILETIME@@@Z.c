/*
 * XREFs of ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD
 * Callers:
 *     ?BindToStream@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAUIBindCtx@@PAPAUIStream@@@Z @ 0x69B33060 (-BindToStream@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAUIBindCtx@@PAPAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSink@@@Z @ 0x69B34734 (-_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 *     ?_GetMTime@@YGXPAUIStream@@PAU_FILETIME@@@Z @ 0x69B34873 (-_GetMTime@@YGXPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IAEJXZ @ 0x69B34A23 (-_InitCacheEntry@CLocalCopyHelper@@IAEJXZ.c)
 */

HRESULT __thiscall CLocalCopyHelper::_GetLocalStream(WCHAR *this, DWORD grfMode, IStream **ppstm, struct _FILETIME *a4)
{
  HRESULT inited; // esi
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, IStream **); // ecx
  struct IStream *v9; // [esp+0h] [ebp-28h]
  struct _FILETIME *v10; // [esp+4h] [ebp-24h]
  LPBC ppbc[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  *ppstm = 0;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)this);
  if ( inited >= 0 )
  {
    if ( *((_BYTE *)this + 66) )
    {
      ppbc[0] = 0;
      v12 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
      inited = BindCtx_SetMode_6(v6, grfMode, ppbc);
      if ( inited >= 0 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, IStream **))(**((_DWORD **)this + 4) + 12);
        inited = v7(
                   v7,
                   *((_DWORD *)this + 4),
                   ppbc[0],
                   &BHID_Stream,
                   &_GUID_0000000c_0000_0000_c000_000000000046,
                   ppstm);
      }
      v12 = -1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
    }
    else
    {
      inited = SHCreateStreamOnFileW(this + 34, grfMode, ppstm);
    }
    if ( inited >= 0 )
      _GetMTime(v9, v10);
  }
  return inited;
}
