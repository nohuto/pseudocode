/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QAEJXZ @ 0x100F1749
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z @ 0x100F16BA (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z.c)
 * Callees:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z @ 0x100B719C (-EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void *__usercall IsGameManager::RuntimeClassInitialize@<eax>(IsGameManager *this@<ecx>, unsigned int a2@<ebx>)
{
  void *v3; // eax
  void *v4; // esi
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // esi
  void *v10; // eax
  const char *EventW; // esi
  const char **v12; // edi
  unsigned int v13; // [esp-4h] [ebp-1Ch]
  char *v14; // [esp+0h] [ebp-18h]
  const char *v15; // [esp+4h] [ebp-14h]
  const char *v16; // [esp+8h] [ebp-10h] BYREF
  BOOL (__stdcall *v17)(HANDLE); // [esp+Ch] [ebp-Ch] BYREF
  const char *v18; // [esp+10h] [ebp-8h] BYREF
  int v19; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v19 = 0;
  v3 = (void *)CreateGameConfigStoreClient(&v19);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v6 = v19;
    v7 = *((_DWORD *)this + 3);
    if ( v19 != v7 )
    {
      if ( v7 )
        FreeGameConfigStoreClient(*((_DWORD *)this + 3));
      *((_DWORD *)this + 3) = v6;
    }
    v13 = a2;
    IsGameManager::_pStaticThis = this;
    v8 = PiiFilterCreate((char *)this + 44);
    v9 = v8;
    if ( v8 >= 0 )
      *((_DWORD *)this + 12) = 1;
    if ( (((unsigned int)&_ImageBase | v8) & 0x80000000) != 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (void *)((unsigned int)&_ImageBase | v8),
        a2,
        v14,
        (int)v15);
    *((_BYTE *)this + 52) = v9 >= 0;
    v10 = IsGameManager::EvaluateUseExperimentalKGL(this, 0);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v10,
        v13,
        v14,
        (int)v15);
    EventW = (const char *)CreateEventW(0, 1, 0, 0);
    v12 = (const char **)((char *)this + 56);
    if ( v12 != &v16 )
    {
      if ( *v12 && *v12 != (const char *)-1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      *v12 = EventW;
      EventW = 0;
    }
    if ( EventW && EventW != (const char *)-1 )
    {
      v18 = EventW;
      v17 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
    }
    if ( !*v12 )
      wil::details::in1diag3::_Log_GetLastError(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v14,
        (unsigned int)v15,
        v16);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      235,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v3,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
}
