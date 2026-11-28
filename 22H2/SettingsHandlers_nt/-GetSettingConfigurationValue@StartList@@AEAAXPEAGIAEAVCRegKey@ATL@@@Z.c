/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801D924C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D7714 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801D5BC4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801DC7F0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  int IsInteractiveUser; // eax
  const WCHAR *v7; // rdx
  __int64 v8; // rcx
  LSTATUS v9; // r9d
  LSTATUS v10; // eax
  HKEY phkResult; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  phkResult = (HKEY)this;
  *(_WORD *)a2 = 0;
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  phkResult = 0LL;
  if ( IsInteractiveUser )
  {
    v7 = StartList::_accessibilityKeyString;
    v8 = -2147483647LL;
  }
  else
  {
    v7 = StartList::_oobeAccessibilityKeyString;
    v8 = -2147483646LL;
  }
  v9 = RegOpenKeyExW((HKEY)v8, v7, 0, 0x2001Fu, &phkResult);
  if ( !v9 )
  {
    v9 = 0;
    if ( *a4 )
      v9 = RegCloseKey(*a4);
    *a4 = phkResult;
  }
  if ( v9 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x22u, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v9);
  v12 = 1024;
  v10 = ATL::CRegKey::QueryStringValue(a4, StartList::_settingConfiguration, a2, &v12);
  if ( v10 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x23u, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v10);
    *(_WORD *)a2 = 0;
  }
}
