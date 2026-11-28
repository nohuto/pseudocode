/*
 * XREFs of ?_SetImageListCallback@CIconCache@@AAEJPAUIImageList2@@I@Z @ 0x6990FCCE
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z @ 0x6990FD24 (-ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CIconCache::_SetImageListCallback(
        struct IImageList2 *this,
        struct IImageList2 *a2,
        struct CIconCache *a3)
{
  int Instance; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-24h]
  void **v6; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Instance = ICSparseCallback_CreateInstance(a3, this, ppv, v5, v6);
  if ( Instance >= 0 )
    Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, IUnknown *), struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(
                 a2->lpVtbl->SetCallback,
                 a2,
                 ppv[0]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
