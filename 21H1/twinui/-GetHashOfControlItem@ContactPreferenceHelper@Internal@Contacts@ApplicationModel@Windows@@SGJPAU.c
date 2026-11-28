/*
 * XREFs of ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAUIContactActionControlItem@2345@PA_K@Z @ 0x103FE436
 * Callers:
 *     ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAU?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAI@Z @ 0x103FE510 (-GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJP.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAUIContactActionControlItem@2345@@Z @ 0x103FE890 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRING__@@@Z @ 0x103FE638 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRIN.c)
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
        int *a1,
        _DWORD *a2)
{
  int v4; // eax
  HRESULT v5; // esi
  int v6; // eax
  HSTRING v8; // [esp+0h] [ebp-18h]
  HSTRING string1; // [esp+Ch] [ebp-Ch] BYREF
  HSTRING string2; // [esp+10h] [ebp-8h] BYREF
  HSTRING newString; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  a2[1] = 0;
  WindowsDeleteString(0);
  v4 = *a1;
  string1 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v4 + 32))(*(_DWORD *)(v4 + 32), a1, &string1);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0);
    v6 = *a1;
    string2 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v6 + 36))(*(_DWORD *)(v6 + 36), a1, &string2);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0);
      newString = 0;
      v5 = WindowsConcatString(string1, string2, &newString);
      if ( v5 >= 0 )
        *(_QWORD *)a2 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(v8);
      WindowsDeleteString(newString);
    }
    WindowsDeleteString(string2);
  }
  WindowsDeleteString(string1);
  return v5;
}
