/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YG_NPAUIApplicationView@@PAUIImmersiveMonitor@@@Z @ 0x101BC19A (-IsViewOnMonitor@ApplicationViewHelpers@@YG_NPAUIApplicationView@@PAUIImmersiveMonitor@@@Z.c)
 */

void *__userpurge CCompatibilityPolicyManager::DisplaySettingsChange@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        int a3,
        int a4,
        char a5)
{
  int v5; // esi
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // ebx
  CEnumerableObjectCollection *v10; // edi
  void *updated; // eax
  unsigned int v12; // [esp-8h] [ebp-18h]
  const char *v13; // [esp-4h] [ebp-14h]
  unsigned int v14; // [esp+0h] [ebp-10h]
  const char *v15; // [esp+4h] [ebp-Ch] BYREF
  struct IApplicationView *v16; // [esp+8h] [ebp-8h] BYREF
  CEnumerableObjectCollection *v17; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  if ( (a5 & 0x10) != 0 )
  {
    v17 = 0;
    v5 = *(_DWORD *)(a3 + 12);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   &v17);
    if ( (int)v6 < 0 )
    {
      v7 = 133;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v7,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v6,
        v14,
        v15,
        (int)v16);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      return v6;
    }
    v6 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, const char **))(*(_DWORD *)v17 + 12))(
                   *(_DWORD *)(*(_DWORD *)v17 + 12),
                   v17,
                   &v15);
    if ( (int)v6 < 0 )
    {
      v7 = 136;
      goto LABEL_6;
    }
    v13 = a1;
    v9 = 0;
    if ( v15 )
    {
      v12 = a2;
      do
      {
        v16 = 0;
        v10 = v17;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
        if ( (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int, GUID *, struct IApplicationView **))(*(_DWORD *)v10 + 16))(
               *(_DWORD *)(*(_DWORD *)v10 + 16),
               v10,
               v9,
               &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
               &v16) >= 0
          && ApplicationViewHelpers::IsViewOnMonitor((int)v16, a4) )
        {
          updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a3 - 76), v16);
          if ( (int)updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              updated,
              v12,
              v13,
              v14);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
        ++v9;
      }
      while ( v9 < (unsigned int)v15 );
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  }
  return 0;
}
