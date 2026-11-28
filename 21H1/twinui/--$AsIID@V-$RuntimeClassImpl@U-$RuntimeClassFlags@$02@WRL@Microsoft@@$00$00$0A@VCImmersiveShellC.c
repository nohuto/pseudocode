/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x100FB0C9
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FC070 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_100FC070.c)
 *     ?CreateInstance@GamingOverlayExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10116A00 (-CreateInstance@GamingOverlayExperienceManagerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10116BA8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIGamingOverlayExperien.c)
 *     ?AddRef@CAppInstanceView@@UAGKXZ @ 0x10118960 (-AddRef@CAppInstanceView@@UAGKXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
        CAppInstanceView *this,
        _DWORD *a2,
        char **a3)
{
  int v4; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // edx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  char *v9; // ebx
  _DWORD *v10; // ecx
  char *v11; // ebx
  int CanCastTo; // eax
  _DWORD *v13; // ecx
  char *v14; // ebx
  int v15; // ecx
  unsigned int (__stdcall *v17)(CAppInstanceView *__hidden); // esi
  char *v18; // [esp+Ch] [ebp-4h]

  v4 = 0;
  *a3 = 0;
  if ( !InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( !InlineIsEqualGUID(v7, v6) )
    {
      v9 = (char *)this + 4;
      v18 = v9;
      if ( InlineIsEqualGUID(v8, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        *a3 = v9;
        CanCastTo = 0;
      }
      else
      {
        v11 = v9 + 20;
        if ( InlineIsEqualGUID(v10, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
        {
          *a3 = v11;
          CanCastTo = 0;
        }
        else if ( InlineIsEqualGUID(v10, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *a3 = v11 + 4;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = -2147467262;
        }
        v9 = v18;
      }
      if ( CanCastTo != -2147467262 )
      {
LABEL_13:
        v4 = CanCastTo;
        if ( CanCastTo < 0 )
          return v4;
LABEL_14:
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
        return v4;
      }
      this = (CAppInstanceView *)(v9 + 52);
      if ( !InlineIsEqualGUID(v10, &_GUID_00000038_0000_0000_c000_000000000046) )
      {
        v14 = (char *)this + 4;
        if ( InlineIsEqualGUID(v13, &_GUID_6a5e657d_223a_4875_838b_c311ed73523b) )
        {
          *a3 = v14;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::CanCastTo(
                        v14 + 4,
                        v15,
                        a3,
                        v15);
        }
        goto LABEL_13;
      }
    }
    *a3 = (char *)this;
    goto LABEL_14;
  }
  *a3 = (char *)this;
  v17 = *(unsigned int (__stdcall **)(CAppInstanceView *__hidden))(*(_DWORD *)this + 4);
  if ( v17 == CAppInstanceView::AddRef )
    CAppInstanceView::AddRef(this);
  else
    ((void (__thiscall *)(_DWORD, CAppInstanceView *))v17)(*(_DWORD *)(*(_DWORD *)this + 4), this);
  return 0;
}
