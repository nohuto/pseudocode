/*
 * XREFs of ?_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z @ 0x69C170C8
 * Callers:
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C (-_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z @ 0x69C17175 (-_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z.c)
 */

HRESULT __thiscall CFSTransfer::_CreateDestinationItemFromHandle(
        CFSTransfer *this,
        void *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT FileSystemBindCtxFromOpenHandle; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-3Ch]
  struct IBindCtx **v8; // [esp+4h] [ebp-38h]
  unsigned int v9; // [esp+14h] [ebp-28h] BYREF
  int v10; // [esp+18h] [ebp-24h]
  int v11; // [esp+1Ch] [ebp-20h]
  int v12; // [esp+20h] [ebp-1Ch]
  IBindCtx *pbc[6]; // [esp+24h] [ebp-18h] BYREF

  pbc[0] = 0;
  pbc[5] = 0;
  FileSystemBindCtxFromOpenHandle = _CreateFileSystemBindCtxFromOpenHandle(pbc, v7, v8);
  if ( FileSystemBindCtxFromOpenHandle >= 0 )
  {
    v9 = 16;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, unsigned int *))pbc[0]->GetBindOptions)(
           pbc[0]->GetBindOptions,
           pbc[0],
           &v9) >= 0 )
    {
      v10 = 2;
      ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, unsigned int *))pbc[0]->SetBindOptions)(
        pbc[0]->SetBindOptions,
        pbc[0],
        &v9);
    }
    FileSystemBindCtxFromOpenHandle = SHCreateItemFromRelativeName(
                                        *((IShellItem **)this + 36),
                                        (PCWSTR)this + 82,
                                        pbc[0],
                                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        a4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pbc);
  return FileSystemBindCtxFromOpenHandle;
}
