/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x100C4A76
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6E60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10103FAF (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ?AddRef@CFileExtensionVector@@UAGKXZ @ 0x100AB3B0 (-AddRef@CFileExtensionVector@@UAGKXZ.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FFEA5 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefer_ea_100FFEA5.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
        CFileExtensionVector *this,
        _DWORD *a2,
        CFileExtensionVector **a3)
{
  int CanCastTo; // ebx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  int v7; // ecx
  int (__stdcall *v8)(CFileExtensionVector *); // esi
  int (__stdcall *v10)(CFileExtensionVector *); // edi
  CFileExtensionVector *v11; // [esp-4h] [ebp-14h]

  CanCastTo = 0;
  *a3 = 0;
  if ( !InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &_GUID_2410129c_64a0_4b85_9e61_12caec38d6ef) )
    {
      *a3 = this;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                    (char *)this + 4,
                    v7,
                    a3,
                    v7);
      if ( CanCastTo < 0 )
        return CanCastTo;
    }
    v11 = *a3;
    v8 = *(int (__stdcall **)(CFileExtensionVector *))(*(_DWORD *)*a3 + 4);
    if ( v8 == CFileExtensionVector::AddRef )
      CFileExtensionVector::AddRef(v11);
    else
      ((void (__thiscall *)(_DWORD, CFileExtensionVector *))v8)(*(_DWORD *)(*(_DWORD *)*a3 + 4), v11);
    return CanCastTo;
  }
  *a3 = this;
  v10 = *(int (__stdcall **)(CFileExtensionVector *))(*(_DWORD *)this + 4);
  if ( v10 == CFileExtensionVector::AddRef )
    CFileExtensionVector::AddRef(this);
  else
    ((void (__thiscall *)(_DWORD, CFileExtensionVector *))v10)(*(_DWORD *)(*(_DWORD *)this + 4), this);
  return 0;
}
