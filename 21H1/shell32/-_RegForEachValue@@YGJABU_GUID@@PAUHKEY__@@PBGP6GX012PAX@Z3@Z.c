/*
 * XREFs of ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A
 * Callers:
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UAGJABU_GUID@@@Z @ 0x69B8D070 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UAGJABU_GUID@@@Z.c)
 *     ?_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B90706 (-_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z @ 0x69B8D520 (-StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z.c)
 *     _WPP_SF__guid_@20 @ 0x69B9178E (_WPP_SF__guid_@20.c)
 */

int __userpurge _RegForEachValue@<eax>(
        int a1@<ecx>,
        const struct _GUID *a2,
        HKEY a3,
        const unsigned __int16 *a4,
        void (__stdcall *a5)(const struct _GUID *, HKEY, const unsigned __int16 *, void *),
        void *a6)
{
  int v7; // esi
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  bool v11; // sf
  DWORD v12; // edi
  void (__thiscall *v13)(_DWORD, int, HKEY, WCHAR *, const unsigned __int16 *); // esi
  wchar_t *SubStr; // [esp+10h] [ebp-418h] BYREF
  LSTATUS v16; // [esp+14h] [ebp-414h]
  HKEY phkResult; // [esp+18h] [ebp-410h] BYREF
  DWORD cValues; // [esp+1Ch] [ebp-40Ch] BYREF
  DWORD cchValueName; // [esp+20h] [ebp-408h] BYREF
  WCHAR ValueName[512]; // [esp+24h] [ebp-404h] BYREF

  cchValueName = (DWORD)a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF__guid_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), a1);
  v7 = StringFromHgidWithoutBraces(a1, (char **)&SubStr);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        98,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v7);
  }
  else
  {
    v8 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           0,
           0x10003u,
           &phkResult);
    v7 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_Sd(
          97,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
          v7);
    }
    else
    {
      v10 = RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, &cValues, 0, 0, 0, 0);
      v7 = v10;
      v16 = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v7 = (unsigned __int16)v10 | 0x80070000;
        v16 = v7;
        v11 = 1;
      }
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Sd(
            96,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
            v7);
      }
      else
      {
        v12 = cValues;
        if ( cValues )
        {
          v13 = (void (__thiscall *)(_DWORD, int, HKEY, WCHAR *, const unsigned __int16 *))cchValueName;
          do
          {
            cchValueName = 512;
            if ( !RegEnumValueW(phkResult, v12 - 1, ValueName, &cchValueName, 0, 0, 0, 0)
              && _wcsstr(ValueName, SubStr) == ValueName )
            {
              v13(v13, a1, phkResult, ValueName, a4);
            }
            --v12;
          }
          while ( v12 );
          v7 = v16;
        }
      }
      RegCloseKey(phkResult);
    }
    CoTaskMemFree(SubStr);
  }
  return v7;
}
