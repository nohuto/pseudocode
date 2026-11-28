/*
 * XREFs of ?IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z @ 0x69D02461
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x69D02376 (_anonymous_namespace_--GetTargetItem.c)
 *     ?IsVerbRegistered@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x69D023DF (-IsVerbRegistered@@YG_NPAUIQueryAssociations@@PBG@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IBindCtx *a1, int a2)
{
  bool v4; // bl
  void *v5; // edi
  void *v9; // [esp+14h] [ebp-8h] BYREF
  _DWORD **v10; // [esp+18h] [ebp-4h] BYREF

  v10 = 0;
  v4 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, IUnknown *), struct IBindCtx *, _DWORD, const GUID *, GUID *, _DWORD ***))a1->RegisterObjectBound)(
         a1->RegisterObjectBound,
         a1,
         0,
         &BHID_AssociationArray,
         &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v10) >= 0 )
  {
    v4 = IsVerbRegistered(v10, a2);
    if ( !v4 )
    {
      v9 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
      if ( anonymous_namespace_::GetTargetItem(a1, &v9) >= 0 )
      {
        v5 = v9;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, _DWORD ***))(*(_DWORD *)v5 + 12))(
               *(_DWORD *)(*(_DWORD *)v5 + 12),
               v5,
               0,
               &BHID_AssociationArray,
               &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &v10) >= 0 )
          v4 = IsVerbRegistered(v10, a2);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v4;
}
