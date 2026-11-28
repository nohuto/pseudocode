/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204
 * Callers:
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YGJPAUIApplicationView@@PAPAG@Z @ 0x100DBD90 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YGJPAUIApplicationView@@PAPAG@Z.c)
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F7D30 (-GetAcceptLanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1 (-PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x1020D5EA (-SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PA.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B (-SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6 (-_ActivateStore@SharingUI@@AAEJXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F3FB (-_GetDataFormatsQuery@SharingUI@@AAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@I.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F637 (-_GetFileExtensionsQuery@SharingUI@@AAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109 (-_UpdateAccName@SharingUI@@AAEXXZ.c)
 *     ?_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z @ 0x103C5015 (-_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC (-_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z.c)
 *     ?_Initialize@CExtensionStateManager@@AAEJPBGPAUHSTRING__@@@Z @ 0x103DD0EB (-_Initialize@CExtensionStateManager@@AAEJPBGPAUHSTRING__@@@Z.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     StringCopyWorkerW @ 0x100A3E00 (StringCopyWorkerW.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x100A3E4D (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x100B6D60 (--$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 */

int __usercall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat@<eax>(
        const wchar_t *a1@<ebx>,
        size_t *a2@<esi>,
        _DWORD *a3,
        unsigned int a4,
        ...)
{
  int v4; // ecx
  int v5; // eax
  void *v6; // ebx
  unsigned int v7; // esi
  int v8; // ecx
  wchar_t *v9; // ecx
  _BYTE v13[12]; // [esp+0h] [ebp-14h] BYREF
  int v14; // [esp+Ch] [ebp-8h]
  int v15; // [esp+10h] [ebp-4h]
  va_list va; // [esp+24h] [ebp+10h] BYREF

  va_start(va, a4);
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a3) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
             (int)a3,
             a4,
             (wchar_t *)va,
             v4);
  *(_QWORD *)&v13[4] = 0LL;
  v14 = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
         (int)&v13[4],
         a4,
         (wchar_t *)va,
         v4);
  v6 = *(void **)&v13[4];
  v15 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_DWORD *)&v13[8];
    if ( *(_DWORD *)&v13[8] == -1 )
    {
      if ( *(_DWORD *)&v13[4] )
        v7 = wcslen(*(const unsigned __int16 **)&v13[4]);
      else
        v7 = 0;
    }
    v15 = 0;
    if ( *(_DWORD *)&v13[4] )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              v8,
              v7 + a3[1]);
      if ( v15 >= 0 )
      {
        v9 = (wchar_t *)a3[1];
        if ( v7 != -1 )
        {
          if ( v7 + 1 > 0x7FFFFFFF || v7 > 0x7FFFFFFE )
            *(_WORD *)(*a3 + 2 * (_DWORD)v9) = 0;
          else
            StringCopyWorkerW(v9, __PAIR64__(v7, (unsigned int)v6), a2, a1, *(size_t *)v13);
        }
        a3[1] += v7;
      }
    }
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v15;
}
