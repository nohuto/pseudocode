/*
 * XREFs of ?QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1D90
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x10155E60 (-QueryInterface@CLaunchActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x10155E70 (-QueryInterface@CLaunchActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10155E80 (-QueryInterface@CLaunchActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10155E90 (-QueryInterface@CLaunchActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10155EA0 (-QueryInterface@CLaunchActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x10155EB0 (-QueryInterface@CLaunchActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WII@AGJABU_GUID@@PAPAX@Z @ 0x10155EC0 (-QueryInterface@CLaunchActivatedEventArgs@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x10155ED0 (-QueryInterface@CLaunchActivatedEventArgs@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x10155EE0 (-QueryInterface@CLaunchActivatedEventArgs@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WKA@AGJABU_GUID@@PAPAX@Z @ 0x10155EF0 (-QueryInterface@CLaunchActivatedEventArgs@@WKA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WKE@AGJABU_GUID@@PAPAX@Z @ 0x10155F00 (-QueryInterface@CLaunchActivatedEventArgs@@WKE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10155F10 (-QueryInterface@CLaunchActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A7C3B (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@567@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A8574 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIApplicationViewActiva.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@UAGKXZ @ 0x100A8FD0 (-AddRef@CLaunchActivatedEventArgs@@UAGKXZ.c)
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivatedEventArgsWithUser@Activation@ApplicationModel@Windows@@U?$CloakedIid@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIActivatedEventArgsInternal@Activation@ApplicationModel@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4EDC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivatedEventArgsWit.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLaunchActivatedEventArgs::QueryInterface(CLaunchActivatedEventArgs *this, struct _GUID *a2, void **a3)
{
  int v3; // esi
  int v4; // ecx
  int CanCastTo; // eax
  CLaunchActivatedEventArgs *v6; // ecx
  CLaunchActivatedEventArgs *v7; // ecx
  signed __int32 (__stdcall *v8)(CLaunchActivatedEventArgs *); // edi
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const GUID *v12; // [esp+0h] [ebp-Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]
  const struct _GUID *v15; // [esp+4h] [ebp-8h]
  const GUID *v16; // [esp+4h] [ebp-8h]
  const struct _GUID *v17; // [esp+4h] [ebp-8h]

  v3 = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(v10, v14) || InlineIsEqualGUID(v11, v15) )
  {
    v7 = this;
    *a3 = this;
    goto LABEL_13;
  }
  if ( InlineIsEqualGUID(v12, v16) )
  {
    v6 = this;
    CanCastTo = 0;
    *a3 = this;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>::CanCastTo(
                  a2,
                  a3,
                  v4);
    if ( CanCastTo != -2147467262 )
      goto LABEL_9;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
                  (char *)this + 80,
                  a2,
                  a3,
                  (int)v6);
  }
  if ( CanCastTo != -2147467262 )
  {
LABEL_9:
    v3 = CanCastTo;
    if ( CanCastTo == -2147467262 )
      v3 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::CanCastTo(
             (char *)this + 152,
             a2,
             a3,
             (int)v6);
    goto LABEL_11;
  }
  if ( !InlineIsEqualGUID(v13, v17) )
  {
    CanCastTo = -2147467262;
    goto LABEL_9;
  }
  *a3 = (char *)this + 136;
LABEL_11:
  if ( v3 < 0 )
    return v3;
  v7 = (CLaunchActivatedEventArgs *)*a3;
LABEL_13:
  v8 = *(signed __int32 (__stdcall **)(CLaunchActivatedEventArgs *))(*(_DWORD *)v7 + 4);
  if ( v8 == CLaunchActivatedEventArgs::AddRef )
    CLaunchActivatedEventArgs::AddRef(v7);
  else
    ((void (__thiscall *)(_DWORD, CLaunchActivatedEventArgs *))v8)(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
  return v3;
}
