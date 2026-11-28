/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180054798
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180054614 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18001A7E8 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // edi
  char *v5; // rcx
  int USDWORDW; // eax
  __int64 (*v9)(void); // rax
  bool result; // al

  v4 = *a3;
  v5 = (char *)&unk_18044DE70;
  USDWORDW = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 40;
    if ( v5 == (char *)&unk_18044E280 )
      goto LABEL_7;
  }
  v9 = (__int64 (*)(void))*((_QWORD *)v5 + 4);
  if ( v9 )
    USDWORDW = v9();
  else
    USDWORDW = SHRegGetUSDWORDW(*((unsigned __int16 **)v5 + 1), *((unsigned __int16 **)v5 + 2), *((_DWORD *)v5 + 6));
LABEL_7:
  *a3 = USDWORDW;
  result = v4 != USDWORDW;
  *a4 = result;
  return result;
}
