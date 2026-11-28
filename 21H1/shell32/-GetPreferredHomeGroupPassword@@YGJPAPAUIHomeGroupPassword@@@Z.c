/*
 * XREFs of ?GetPreferredHomeGroupPassword@@YGJPAPAUIHomeGroupPassword@@@Z @ 0x69CEC8F2
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CGKPAX@Z @ 0x69BFC000 (-s_WizardThreadProc@CWizardThread@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

HRESULT __thiscall GetPreferredHomeGroupPassword(_DWORD *this)
{
  HRESULT PreferredHomeGroupId; // edi
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  GUID v5; // [esp+14h] [ebp-14h] BYREF

  *this = 0;
  PreferredHomeGroupId = GetPreferredHomeGroupId(&v5);
  if ( PreferredHomeGroupId >= 0 )
  {
    PreferredHomeGroupId = CoCreateInstance(
                             &CLSID_HomeGroupPassword,
                             0,
                             1u,
                             &_GUID_d75646d9_47c4_4b4f_99b8_dacac8401713,
                             &ppv);
    if ( PreferredHomeGroupId >= 0 )
    {
      PreferredHomeGroupId = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *))(*(_DWORD *)ppv + 12))(
                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                               ppv,
                               &v5);
      if ( PreferredHomeGroupId >= 0 )
        PreferredHomeGroupId = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
                                 **(_DWORD **)ppv,
                                 ppv,
                                 &_GUID_06f5ad81_ac49_4557_b4a5_d7e9013329fc,
                                 this);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return PreferredHomeGroupId;
}
