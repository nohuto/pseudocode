/*
 * XREFs of ?BindToStream@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAUIBindCtx@@PAPAUIStream@@@Z @ 0x69B33060
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD (-_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 */

HRESULT __stdcall CLocalCopyHelper::BindToStream(int a1, int a2, int a3, IStream **ppstm)
{
  CLocalCopyHelper *v4; // ecx
  int LocalStream; // eax
  HRESULT v6; // esi
  struct _FILETIME v8; // [esp+8h] [ebp-Ch] BYREF

  v4 = (CLocalCopyHelper *)(a1 - 4);
  *ppstm = 0;
  if ( *(_BYTE *)(a1 + 62) )
    LocalStream = CLocalCopyHelper::_GetLocalStream(v4, 0, ppstm, &v8);
  else
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a2, v4, a3, ppstm, &v8);
  v6 = LocalStream;
  if ( LocalStream >= 0 )
  {
    v6 = IStream_Reset(*ppstm);
    if ( v6 < 0 )
      SafeRelease<IFolderFilter>((int *)ppstm);
  }
  return v6;
}
