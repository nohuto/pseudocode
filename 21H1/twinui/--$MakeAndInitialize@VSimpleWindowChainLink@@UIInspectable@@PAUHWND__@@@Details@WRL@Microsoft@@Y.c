/*
 * XREFs of ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@$$QAPAUHWND__@@@Z @ 0x102C929D
 * Callers:
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x102CC318 (-ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Des.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102C88C1 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindo.c)
 *     ??0SimpleWindowChainLink@@QAE@XZ @ 0x102CA753 (--0SimpleWindowChainLink@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObje_ea_102CEC70.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
        _DWORD *a1,
        _DWORD *a2)
{
  SimpleWindowChainLink *v4; // eax
  int v5; // edi
  SimpleWindowChainLink *v6; // esi

  *a1 = 0;
  v4 = (SimpleWindowChainLink *)operator new(0x5Cu);
  if ( !v4 )
    return -2147024882;
  v6 = SimpleWindowChainLink::SimpleWindowChainLink(v4);
  *((_DWORD *)v6 + 20) = *a2;
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>>(
         (int)v6,
         &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}
