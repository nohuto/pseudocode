/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD510
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 */

int __stdcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(HSTRING **a1)
{
  HSTRING *v1; // esi
  HSTRING *v2; // edi
  WCHAR *StringRawBuffer; // eax
  int v4; // eax
  void *v5; // eax
  int v6; // ecx
  void **v7; // eax
  int v9[2]; // [esp+10h] [ebp-68h] BYREF
  int v10; // [esp+18h] [ebp-60h]
  void *v11[6]; // [esp+1Ch] [ebp-5Ch] BYREF
  void *v12[6]; // [esp+34h] [ebp-44h] BYREF
  void *v13[10]; // [esp+4Ch] [ebp-2Ch] BYREF
  int v14; // [esp+74h] [ebp-4h]

  v10 = 0;
  v14 = 0;
  std::wstring::wstring(v13);
  LOBYTE(v14) = 1;
  v1 = *a1;
  v2 = a1[1];
  while ( 1 )
  {
    v9[1] = (int)v1;
    if ( v1 == v2 )
      break;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v1, 0);
    std::wstring::wstring(v11, StringRawBuffer);
    LOBYTE(v14) = 2;
    v4 = std::char_traits<unsigned short>::length(L";");
    v5 = (void *)std::wstring::append(L";", v4);
    std::wstring::wstring(v12, v5);
    v10 |= 1u;
    LOBYTE(v14) = 3;
    std::wstring::append(v12, 0, -1);
    LOBYTE(v14) = 2;
    std::wstring::_Tidy(v12, 0, 1, 0);
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(v11, 0, 1, 0);
    ++v1;
  }
  if ( (unsigned int)dword_10439B90 > 5 && _tlgKeywordOn(&dword_10439B90, 0x400000000000LL) )
  {
    v7 = (void **)v13[0];
    if ( v13[5] < (void *)8 )
      v7 = v13;
    v9[0] = (int)v7;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v6,
      (unsigned __int8 *)dword_10051288,
      0,
      v6,
      (const WCHAR **)v9);
  }
  LOBYTE(v14) = 0;
  return std::wstring::_Tidy(v13, 0, 1, 0);
}
