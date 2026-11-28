/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AAEJXZ @ 0x6990FC05
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CLayerCallback_CreateInstance@@YGJPAVCIconCache@@ABU_GUID@@PAPAX@Z @ 0x6990FC59 (-CLayerCallback_CreateInstance@@YGJPAVCIconCache@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CIconCache::_SetLayerImageListCallback(CIconCache *this)
{
  int Instance; // esi
  int v2; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-24h]
  void **v5; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CLayerCallback_CreateInstance(ppv, v4, v5);
  if ( Instance >= 0 )
  {
    v2 = Global_WindowsStorage_Untyped_rgshil();
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**(_DWORD **)(v2 + 16) + 140))(
                 *(_DWORD *)(**(_DWORD **)(v2 + 16) + 140),
                 *(_DWORD *)(v2 + 16),
                 ppv[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
