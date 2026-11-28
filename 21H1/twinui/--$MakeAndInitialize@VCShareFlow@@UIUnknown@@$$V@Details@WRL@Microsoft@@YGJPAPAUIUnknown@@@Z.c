/*
 * XREFs of ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1037BF2C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1037C280 (-CreateInstance@-$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@QAE@XZ @ 0x1037C0CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIAppli_ea_1037C0CC.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1037C380 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1037C380.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CShareFlow,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0x34u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>(v2);
  *v3 = &CShareFlow::`vftable'{for `IActionSpaceFlow'};
  v3[1] = &CShareFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>'};
  v3[2] = &CShareFlow::`vftable'{for `IWakeUpOnTaskCompletion'};
  v3[3] = &CShareFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  v4 = ((int (__stdcall *)(_DWORD *, GUID *, _DWORD *))CShareFlow::`vftable'{for `IActionSpaceFlow'})(
         v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 8))(*(_DWORD *)(*v3 + 8), v3);
  return v4;
}
