/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@Details@23@UIWeakReferenceSource@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CCB0D
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x102C8DA3 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$C.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>>,IWeakReferenceSource,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_602076f4_9793_429d_a999_f951052e28e9.Data1;
  *v3++ = *(_DWORD *)&_GUID_602076f4_9793_429d_a999_f951052e28e9.Data2;
  *v3 = *(_DWORD *)_GUID_602076f4_9793_429d_a999_f951052e28e9.Data4;
  v3[1] = *(_DWORD *)&_GUID_602076f4_9793_429d_a999_f951052e28e9.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data1;
  *v5++ = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data2;
  *v5 = *(_DWORD *)_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4;
  v5[1] = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_737421ef_dbda_428d_b9d6_1e4e8d58040d.Data1;
  *v6++ = *(_DWORD *)&_GUID_737421ef_dbda_428d_b9d6_1e4e8d58040d.Data2;
  *v6 = *(_DWORD *)_GUID_737421ef_dbda_428d_b9d6_1e4e8d58040d.Data4;
  v6[1] = *(_DWORD *)&_GUID_737421ef_dbda_428d_b9d6_1e4e8d58040d.Data4[4];
  return result;
}
