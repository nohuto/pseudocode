/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x100A727A
 * Callers:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x100AC880 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A73C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArg.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>>(
        int a1,
        _DWORD *a2,
        int *a3)
{
  int v3; // esi
  int v4; // ecx
  void (__thiscall *v6)(_DWORD, int); // edi
  void (__thiscall *v7)(_DWORD, int); // esi
  int v8; // [esp-4h] [ebp-Ch]

  v3 = 0;
  *a3 = 0;
  if ( (*a2
     || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
     || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
     || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*a2 != -1350114592
     || a2[1] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || a2[2] != *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || a2[3] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( *a2 == -607437067
      && a2[1] == *(_DWORD *)&_GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72.Data2
      && a2[2] == *(_DWORD *)_GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72.Data4
      && a2[3] == *(_DWORD *)&_GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72.Data4[4]
      || (a1 += 4, *a2 == 56)
      && a2[1] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2
      && a2[2] == *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4
      && a2[3] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      v4 = a1 + 4;
      if ( *a2 == -1796592748
        && a2[1] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && a2[2] == *(_DWORD *)_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && a2[3] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
        || *a2 == 3
        && a2[1] == *(_DWORD *)&_GUID_00000003_0000_0000_c000_000000000046.Data2
        && a2[2] == *(_DWORD *)_GUID_00000003_0000_0000_c000_000000000046.Data4
        && a2[3] == *(_DWORD *)&_GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        *a3 = v4;
      }
      else
      {
        v3 = -2147467262;
      }
      if ( v3 < 0 )
        return v3;
    }
    v8 = *a3;
    v6 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*a3 + 4);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::AddRef(v8);
    else
      v6(*(_DWORD *)(*(_DWORD *)*a3 + 4), v8);
    return v3;
  }
  *a3 = a1;
  v7 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4);
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::AddRef(a1);
  else
    v7(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
