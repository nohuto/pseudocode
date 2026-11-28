/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z @ 0x100C35E0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100EA3B0 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UAGJPAUIUn.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@W3AGJABU_GUID@@PAPAX@Z @ 0x10154240 (-QueryInterface@CShellExperienceDispatcher@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10154250 (-QueryInterface@CShellExperienceDispatcher@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10154260 (-QueryInterface@CShellExperienceDispatcher@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10154270 (-QueryInterface@CShellExperienceDispatcher@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x10154280 (-QueryInterface@CShellExperienceDispatcher@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x10154290 (-QueryInterface@CShellExperienceDispatcher@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x101542A0 (-QueryInterface@CShellExperienceDispatcher@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x101542B0 (-QueryInterface@CShellExperienceDispatcher@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x101542C0 (-QueryInterface@CShellExperienceDispatcher@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFM@AGJABU_GUID@@PAPAX@Z @ 0x101542D0 (-QueryInterface@CShellExperienceDispatcher@@WFM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WGA@AGJABU_GUID@@PAPAX@Z @ 0x101542E0 (-QueryInterface@CShellExperienceDispatcher@@WGA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?AddRef@CShellExperienceDispatcher@@UAGKXZ @ 0x100A5DD0 (-AddRef@CShellExperienceDispatcher@@UAGKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C22BE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CShellExperienceDispatcher::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        CShellExperienceDispatcher *this,
        const struct _GUID *a3,
        void **a4)
{
  int CanCastTo; // edi
  char *v5; // ebx
  _DWORD *v6; // ecx
  signed __int32 (__stdcall *v8)(CShellExperienceDispatcher *); // esi
  const struct _GUID *v9; // [esp-4h] [ebp-Ch]
  const struct _GUID *v10; // [esp-4h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+0h] [ebp-8h]
  const struct _GUID *v14; // [esp+0h] [ebp-8h]
  const struct _GUID *v15; // [esp+0h] [ebp-8h]
  const struct _GUID *v16; // [esp+4h] [ebp-4h]
  const struct _GUID *v17; // [esp+4h] [ebp-4h]

  CanCastTo = 0;
  *a4 = 0;
  if ( InlineIsEqualGUID(v11, v16) || InlineIsEqualGUID(v12, v17) )
  {
    *a4 = this;
    v8 = *(signed __int32 (__stdcall **)(CShellExperienceDispatcher *))(*(_DWORD *)this + 4);
    if ( v8 == CShellExperienceDispatcher::AddRef )
      CShellExperienceDispatcher::AddRef(this);
    else
      ((void (__thiscall *)(_DWORD, CShellExperienceDispatcher *))v8)(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(a1, v13) )
  {
    *a4 = this;
    goto LABEL_8;
  }
  v5 = (char *)this + 4;
  if ( InlineIsEqualGUID(v9, v14) )
  {
    *a4 = v5;
LABEL_8:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 4))(*(_DWORD *)(*(_DWORD *)*a4 + 4), *a4);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(v10, v15) )
    *a4 = v5;
  else
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
                  (int)this + 20,
                  (const struct _GUID *)((char *)this + 4),
                  0,
                  (const struct _GUID *)a4,
                  v6,
                  a4,
                  (int)v6);
  if ( CanCastTo >= 0 )
    goto LABEL_8;
  return CanCastTo;
}
