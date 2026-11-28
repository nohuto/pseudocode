/*
 * XREFs of ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXXZ @ 0x101DE027 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEX$$QAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x101DE54A (-push_back@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Inter.c)
 *     ?reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEXI@Z @ 0x101DE625 (-reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Interna.c)
 */

void __thiscall BroadcastDVRComponent::GetNonServiceProcessListAndIds(_DWORD **this, int *a2)
{
  DWORD v2; // edi
  DWORD v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD *, DWORD, HSTRING *); // ecx
  const wchar_t *StringRawBuffer; // eax
  void *v6[4]; // [esp+0h] [ebp-1050h] BYREF
  DWORD v7; // [esp+10h] [ebp-1040h]
  DWORD v8; // [esp+14h] [ebp-103Ch]
  DWORD v9; // [esp+18h] [ebp-1038h]
  _DWORD **v10; // [esp+1Ch] [ebp-1034h]
  DWORD cbNeeded; // [esp+20h] [ebp-1030h] BYREF
  DWORD v12; // [esp+24h] [ebp-102Ch] BYREF
  HSTRING v13; // [esp+28h] [ebp-1028h]
  int v14; // [esp+2Ch] [ebp-1024h] BYREF
  int v15; // [esp+30h] [ebp-1020h]
  int v16; // [esp+34h] [ebp-101Ch]
  HSTRING string; // [esp+38h] [ebp-1018h] BYREF
  DWORD idProcess[1026]; // [esp+3Ch] [ebp-1014h] BYREF
  int v19; // [esp+104Ch] [ebp-4h]

  idProcess[1025] = (DWORD)v6;
  v10 = this;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    v2 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v19 = 1;
    v3 = cbNeeded >> 2;
    v7 = cbNeeded >> 2;
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::reserve(cbNeeded >> 2);
    v8 = 0;
    while ( v2 < v3 )
    {
      string = 0;
      LOBYTE(v19) = 2;
      v9 = idProcess[v2];
      v4 = *(int (__thiscall **)(_DWORD, _DWORD *, DWORD, HSTRING *))(*v10[41] + 52);
      if ( v4(v4, v10[41], v9, &string) >= 0 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0);
        if ( __wcsicmp(StringRawBuffer, L"svchost.exe") )
        {
          v12 = v9;
          v13 = string;
          string = 0;
          LOBYTE(v19) = 3;
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(&v12);
          LOBYTE(v19) = 4;
          if ( v13 )
            WindowsDeleteString(v13);
        }
      }
      LOBYTE(v19) = 1;
      if ( string )
        WindowsDeleteString(string);
      v8 = ++v2;
      v3 = v7;
    }
    v19 = 0;
    if ( a2 != &v14 )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(a2);
      *a2 = v14;
      a2[1] = v15;
      a2[2] = v16;
      v14 = 0;
      v15 = 0;
      v16 = 0;
    }
    v19 = -1;
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v14);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v6[0],
      (unsigned int)v6[1],
      (const char *)v6[2]);
  }
}
