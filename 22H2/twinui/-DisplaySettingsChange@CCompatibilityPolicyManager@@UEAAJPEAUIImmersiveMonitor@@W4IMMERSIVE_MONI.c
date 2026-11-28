/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180190F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800516CC (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180156384 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(__int64 a1, struct IApplicationView *a2, char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int i; // edi
  __int64 v11; // rbx
  struct IImmersiveMonitor *v12; // r8
  int updated; // eax
  struct IApplicationView *v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  if ( (a3 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 136LL;
      goto LABEL_6;
    }
    for ( i = 0; i < v16; ++i )
    {
      v14[0] = 0LL;
      v11 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v11 + 32LL))(
             v11,
             i,
             &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
             v14) >= 0
        && ApplicationViewHelpers::IsViewOnMonitor(v14[0], a2, v12) )
      {
        updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 152), v14[0]);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x94,
            (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
            (const char *)(unsigned int)updated);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  }
  return 0LL;
}
