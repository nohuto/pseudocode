/*
 * XREFs of ??1IsGameManager@@UAE@XZ @ 0x101DEB5C
 * Callers:
 *     ??_EIsGameManager@@UAEPAXI@Z @ 0x101DEC70 (--_EIsGameManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100A85AC (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     _PiiFilterDelete@4 @ 0x103F3F83 (_PiiFilterDelete@4.c)
 */

void __thiscall IsGameManager::~IsGameManager(IsGameManager *this)
{
  volatile __int32 *v2; // edi
  int v3; // ebx
  void *v4; // eax
  void *v5; // eax
  void *v6; // ecx
  int v7; // eax
  void *v8; // ecx
  BOOL (__stdcall *v9)(HANDLE); // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  *(_DWORD *)this = &IsGameManager::`vftable';
  v2 = (volatile __int32 *)&unk_10438FA8;
  *((_BYTE *)this + 32) = 1;
  v3 = 7;
  do
  {
    v4 = (void *)_InterlockedExchange(v2, -1);
    if ( v4 != (void *)-1 )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFF);
    v5 = (void *)_InterlockedExchange(v2, -1);
    if ( v5 != (void *)-1 )
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFF);
    v6 = (void *)_InterlockedExchange(v2 - 1, -1);
    if ( v6 != (void *)-1 )
      FindCloseChangeNotification(v6);
    v2 += 10;
    --v3;
  }
  while ( v3 );
  IsGameManager::_pStaticThis = 0;
  v11 = 0;
  v7 = *((_DWORD *)this + 14);
  if ( v7 && v7 != -1 )
  {
    v10 = *((_DWORD *)this + 14);
    v9 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  v8 = (void *)*((_DWORD *)this + 11);
  v11 = -1;
  PiiFilterDelete(v8);
  *((_DWORD *)this + 11) = 0;
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((int *)this + 4);
  if ( *((_DWORD *)this + 3) )
    FreeGameConfigStoreClient(*((_DWORD *)this + 3));
  *((_DWORD *)this + 2) = -1073741823;
}
