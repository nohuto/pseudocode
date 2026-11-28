/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE?AW4ACTIVATION_MODEL@@I@Z @ 0x69922C6A
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970 (-IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetHandlerActivationModel(HDSA *this, int i)
{
  HDSA *v2; // edi
  int v3; // ecx
  int v4; // esi
  int v5; // eax
  const wchar_t *v6; // ecx
  unsigned __int16 *v7; // eax
  unsigned __int16 v8; // dx
  unsigned int v10; // [esp+Ch] [ebp-20h] BYREF
  DWORD pdwType; // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int16 pvData[10]; // [esp+14h] [ebp-18h] BYREF

  v10 = 20;
  v2 = this + 16;
  v4 = 1;
  if ( CRegistryVerbArray::GetValue(this + 16, i, 0, L"ActivationModel", &pdwType, pvData, &v10) >= 0 && pdwType == 1 )
  {
    v5 = wcscmp(pvData, L"COM");
    if ( v5 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 )
    {
      v6 = L"Legacy";
      v7 = pvData;
      do
      {
        if ( *v7 != *v6 )
          break;
        if ( !*v7 )
          break;
        v8 = v7[1];
        if ( v8 != v6[1] )
          break;
        v7 += 2;
        v6 += 2;
      }
      while ( v8 );
      return 0;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(1, v3, v3);
    if ( CRegistryVerbArray::GetValue(v2, i, L"command", L"DelegateExecute", 0, 0, 0) < 0
      && CRegistryVerbArray::GetValue(v2, i, (LPCWSTR)&stru_6984C834, L"Clsid", 0, 0, 0) < 0
      && CRegistryVerbArray::GetValue(v2, i, 0, L"ExplorerCommandHandler", 0, 0, 0) < 0
      && !CRegistryVerbArray::IsStateRepoCommand(v2, i) )
    {
      return 0;
    }
  }
  return v4;
}
