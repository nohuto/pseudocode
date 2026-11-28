/*
 * XREFs of ?_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z @ 0x69BF75A6
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BF7738 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5 (_SHInvokeCommandOnBackgroundThread@28.c)
 */

void __thiscall CStatusBarModuleInner::_InvokeVerb(CStatusBarModuleInner *this, const unsigned __int16 *a2)
{
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  int v4[4]; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  ppvOut = 0;
  v5 = 0;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 35),
         &IID_IFolderView,
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    v4[0] = 0;
    LOBYTE(v5) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v4) >= 0 )
      SHInvokeCommandOnBackgroundThread(0, *((_DWORD *)this + 35), v4[0], 0, 0, a2, 0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
}
