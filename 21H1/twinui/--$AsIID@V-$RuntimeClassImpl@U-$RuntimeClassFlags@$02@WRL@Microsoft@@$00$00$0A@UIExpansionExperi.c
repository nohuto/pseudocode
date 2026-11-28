/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x100ABC22
 * Callers:
 *     ?QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6FB0 (-QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x100F519E (--$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABCB0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@I.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UILightDismissNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10101D2B (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExperienceM.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
        int a1,
        int a2,
        int *a3)
{
  int v5; // ecx
  int CanCastTo; // ebx
  void (__thiscall *v7)(_DWORD, int); // esi
  void (__thiscall *v9)(_DWORD, int); // edi
  int v10; // [esp-4h] [ebp-10h]
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]

  *a3 = 0;
  if ( InlineIsEqualGUID(v11, v13) || InlineIsEqualGUID(v12, v14) )
  {
    *a3 = a1;
    v9 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef(a1);
    else
      v9(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,IWeakReferenceSource,ILightDismissNotification>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v5);
    if ( CanCastTo >= 0 )
    {
      v10 = *a3;
      v7 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*a3 + 4);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef(v10);
      else
        v7(*(_DWORD *)(*(_DWORD *)*a3 + 4), v10);
    }
    return CanCastTo;
  }
}
