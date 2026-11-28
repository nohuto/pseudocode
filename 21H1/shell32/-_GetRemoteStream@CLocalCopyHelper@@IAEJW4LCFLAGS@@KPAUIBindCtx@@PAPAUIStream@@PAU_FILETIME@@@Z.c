/*
 * XREFs of ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z @ 0x69B32E20 (-BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z.c)
 *     ?BindToStream@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAUIBindCtx@@PAPAUIStream@@@Z @ 0x69B33060 (-BindToStream@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAUIBindCtx@@PAPAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSink@@@Z @ 0x69B34734 (-_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMTime@@YGXPAUIStream@@PAU_FILETIME@@@Z @ 0x69B34873 (-_GetMTime@@YGXPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x69C3C4EC (-CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YGJPAUIShellItem@@PAUIBindCtx@@PAH@Z @ 0x69CB9E11 (-IShellItem_VerifyDownloadedItemType@@YGJPAUIShellItem@@PAUIBindCtx@@PAH@Z.c)
 */

HRESULT __thiscall CLocalCopyHelper::_GetRemoteStream(
        struct IShellItemVtbl *this,
        char a2,
        int a3,
        IBindCtx *reserved,
        struct _GUID *a5,
        _FILETIME *a6)
{
  HRESULT v6; // edi
  struct IShellItem *v7; // ecx
  int StorageHandlerViaMoniker; // eax
  struct _GUID *v10; // [esp+18h] [ebp-30h]
  void **v11; // [esp+1Ch] [ebp-2Ch]
  struct IShellItem v12; // [esp+28h] [ebp-20h] BYREF
  _FILETIME *v13; // [esp+2Ch] [ebp-1Ch]
  LPBC ppbc; // [esp+30h] [ebp-18h] BYREF
  unsigned int v15[2]; // [esp+34h] [ebp-14h] BYREF
  int v16; // [esp+3Ch] [ebp-Ch]
  int v17; // [esp+40h] [ebp-8h]

  v12.lpVtbl = this;
  a5->Data1 = 0;
  ppbc = reserved;
  v13 = a6;
  if ( reserved )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))reserved->AddRef)(
      reserved->AddRef,
      reserved);
    v6 = 0;
  }
  else
  {
    v6 = CreateBindCtx(0, &ppbc);
  }
  if ( v6 >= 0 )
  {
    v15[0] = 16;
    v15[1] = 0;
    v16 = 0;
    v17 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))ppbc->GetBindOptions)(
           ppbc->GetBindOptions,
           ppbc,
           v15) >= 0 )
    {
      v16 = 0;
      ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))ppbc->SetBindOptions)(
        ppbc->SetBindOptions,
        ppbc,
        v15);
    }
    if ( (a2 & 2) != 0 )
      StorageHandlerViaMoniker = CreateStorageHandlerViaMoniker(v7, (struct IBindCtx *)v7, a5, v10, v11);
    else
      StorageHandlerViaMoniker = (*(int (__thiscall **)(_DWORD, HRESULT (__stdcall *)(IShellItem *, IShellItem **), LPBC, const GUID *, GUID *, struct _GUID *))(*(_DWORD *)v12.lpVtbl->GetParent + 12))(
                                   *(_DWORD *)(*(_DWORD *)v12.lpVtbl->GetParent + 12),
                                   v12.lpVtbl->GetParent,
                                   ppbc,
                                   &BHID_Storage,
                                   &_GUID_0000000c_0000_0000_c000_000000000046,
                                   a5);
    v6 = StorageHandlerViaMoniker;
    if ( StorageHandlerViaMoniker < 0 )
      goto LABEL_18;
    if ( (a2 & 4) != 0 )
    {
      v6 = IShellItem_VerifyDownloadedItemType(&v12, (struct IBindCtx *)v10, (int *)v11);
      if ( v6 >= 0 )
        goto LABEL_17;
      if ( v12.lpVtbl )
      {
        v6 = -2144927680;
LABEL_18:
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
        return v6;
      }
      v6 = -2144927679;
    }
    if ( v6 < 0 )
      goto LABEL_18;
LABEL_17:
    _GetMTime(a5->Data1, v13);
    goto LABEL_18;
  }
  return v6;
}
