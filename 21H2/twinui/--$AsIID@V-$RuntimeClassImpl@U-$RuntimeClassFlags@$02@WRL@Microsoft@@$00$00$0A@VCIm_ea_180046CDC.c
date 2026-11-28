/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180046CDC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180046CD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180046CD0.c)
 *     ?CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800837F0 (-CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r11
  int v6; // ebx
  const GUID *v7; // rcx
  __int64 v8; // r10
  const GUID *v9; // rcx
  _DWORD *v10; // r9

  *a3 = 0LL;
  v3 = a2;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 != -1350114592 )
      goto LABEL_3;
    if ( *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
      if ( *(_DWORD *)a2 == -1350114592
        && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
        && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
        && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
      {
        goto LABEL_51;
      }
LABEL_3:
      v4 = a1 + 8;
      if ( *(_DWORD *)a2 == -62389853
        && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
        && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
        && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
      {
        *a3 = v4;
      }
      else
      {
        if ( *(_DWORD *)a2 != -428157847
          || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
          || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
          || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
        {
          if ( InlineIsEqualGUID((const GUID *)a2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
          {
            v6 = 0;
            *a3 = v5 + 8;
          }
          else
          {
            v6 = -2147467262;
          }
          if ( v6 == -2147467262 )
            v6 = -2147467262;
LABEL_9:
          if ( v6 != -2147467262 )
            goto LABEL_17;
          a1 = v4 + 104;
          if ( *(_DWORD *)v3 != 56
            || *(_DWORD *)(v3 + 4) != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
            || *(_DWORD *)(v3 + 8) != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
            || *(_DWORD *)(v3 + 12) != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
          {
            if ( *(_DWORD *)v3 == 1784571261
              && *(_DWORD *)(v3 + 4) == *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2
              && *(_DWORD *)(v3 + 8) == *(_DWORD *)GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4
              && *(_DWORD *)(v3 + 12) == *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4] )
            {
              *a3 = v4 + 112;
            }
            else
            {
              if ( !InlineIsEqualGUID((const GUID *)v3, &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14)
                && !InlineIsEqualGUID(v7, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db)
                && !InlineIsEqualGUID(v9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
                && (*v10 != 3
                 || v10[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
                 || v10[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
                 || v10[3] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4]) )
              {
                v6 = -2147467262;
                goto LABEL_17;
              }
              *a3 = v8;
            }
            v6 = 0;
LABEL_17:
            if ( v6 < 0 )
              return (unsigned int)v6;
LABEL_18:
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
            return (unsigned int)v6;
          }
LABEL_51:
          *a3 = a1;
          v6 = 0;
          goto LABEL_18;
        }
        *a3 = a1 + 48;
      }
      v6 = 0;
      goto LABEL_9;
    }
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
