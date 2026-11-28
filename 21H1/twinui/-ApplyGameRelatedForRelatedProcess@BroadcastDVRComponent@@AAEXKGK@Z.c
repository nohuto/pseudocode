/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AAEXKGK@Z @ 0x101D8E79
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101D8D71 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV-$vector@U-$pair@KVString@Int.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD a2,
        unsigned __int16 a3,
        DWORD dwProcessId)
{
  HANDLE v4; // edi
  HANDLE v5; // esi
  int LargestValidResourceRequest; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  void *v10; // eax
  BOOL (__stdcall *v11)(HANDLE); // ebx
  unsigned int v12; // [esp+0h] [ebp-50h]
  const char *v13; // [esp+4h] [ebp-4Ch]
  int v14; // [esp+8h] [ebp-48h]
  HANDLE v15; // [esp+10h] [ebp-40h] BYREF
  BOOL (__stdcall *v16)(HANDLE); // [esp+14h] [ebp-3Ch] BYREF
  HANDLE v17; // [esp+18h] [ebp-38h] BYREF
  BOOL (__stdcall *v18)(HANDLE); // [esp+1Ch] [ebp-34h] BYREF
  _DWORD v19[11]; // [esp+20h] [ebp-30h] BYREF
  void *retaddr; // [esp+54h] [ebp+4h]

  memset(v19, 0, 0x28u);
  RmGameModeInitializeResourceRequest(v19);
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v4 )
  {
    v5 = OpenProcess(0x1000u, 0, a2);
    if ( v5 )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(v19);
      v7 = LargestValidResourceRequest;
      if ( (((unsigned int)&_ImageBase | LargestValidResourceRequest) & 0x80000000) != 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (void *)((unsigned int)&_ImageBase | LargestValidResourceRequest),
          v12,
          v13,
          v14);
      if ( v7 >= 0 )
      {
        v19[7] |= 7u;
        v8 = v19[8] | 1;
        memset(&v19[1], 0, 12);
        v19[8] |= 1u;
        LOBYTE(v19[9]) = 2;
        v19[5] = 50;
        v19[6] = 30;
        if ( (a3 & 1) != 0 )
          v19[8] = v8 | 2;
        if ( (a3 & 4) != 0 )
        {
          LOBYTE(v19[9]) = 6;
        }
        else if ( (a3 & 8) != 0 )
        {
          LOBYTE(v19[9]) = 3;
        }
        v9 = RmGameModeRegisterPairedAuxiliaryProcess(v5, v19, v4, 0);
        if ( v9 < 0 && v9 != -1073740008 )
        {
          v10 = (void *)((unsigned int)&_ImageBase | v9);
          if ( (int)v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v10,
              v12,
              v13,
              v14);
        }
      }
      v11 = CloseHandle;
      if ( v5 != (HANDLE)-1 )
      {
        v15 = v5;
        v16 = CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v15);
      }
    }
    else
    {
      v11 = CloseHandle;
    }
    if ( v4 != (HANDLE)-1 )
    {
      v17 = v4;
      v18 = v11;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
  }
}
