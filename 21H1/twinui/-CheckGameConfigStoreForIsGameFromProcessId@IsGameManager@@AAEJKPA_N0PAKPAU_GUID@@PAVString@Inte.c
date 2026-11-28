/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Internal@Windows@@@Z @ 0x100B7495
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z @ 0x101DFAB2 (-IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z.c)
 */

int __thiscall IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
        IsGameManager *this,
        bool *a2,
        __int64 a3,
        unsigned int *a4,
        struct _GUID *a5,
        HSTRING *a6)
{
  IsGameManager *v6; // ebx
  int result; // eax
  int v8; // eax
  void *v9; // eax
  void *StringFromGameConfigStore; // eax
  unsigned int v11; // eax
  struct _GUID v12; // [esp-1Ch] [ebp-5Ch]
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  int v17; // [esp+24h] [ebp-1Ch]
  _DWORD v18[5]; // [esp+28h] [ebp-18h] BYREF

  memset(v18, 0, sizeof(v18));
  v6 = this;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)HIDWORD(a3) = 0;
  a5->Data1 = 0;
  *(_DWORD *)&a5->Data2 = *(&dword_10036480 + 1);
  *(_QWORD *)a5->Data4 = *((_QWORD *)&dword_10036480 + 1);
  *a4 = 0;
  if ( *a6 )
  {
    WindowsDeleteString(*a6);
    *a6 = 0;
  }
  result = (*(int (__thiscall **)(_DWORD, _DWORD, bool *, _DWORD *))(**((_DWORD **)v6 + 3) + 16))(
             *(_DWORD *)(**((_DWORD **)v6 + 3) + 16),
             *((_DWORD *)v6 + 3),
             a2,
             &v18[1]);
  if ( result >= 0 )
  {
    *(_DWORD *)v12.Data4 = v18;
    *(_DWORD *)&v12.Data4[4] = v18[1];
    *(_QWORD *)&v12.Data1 = a3;
    result = IsGameManager::IsEnabledInGameConfigStore(v6, v12, (bool *)v18[2], (bool *)v18[3], (unsigned int *)v18[4]);
    v17 = result;
    if ( result >= 0 )
    {
      if ( !v18[0] )
      {
        v8 = *((_DWORD *)v6 + 3);
        v18[0] = 1;
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD *, int))(*(_DWORD *)v8 + 36))(
                       *(_DWORD *)(*(_DWORD *)v8 + 36),
                       v8,
                       v18[1],
                       v18[2],
                       v18[3],
                       v18[4],
                       0,
                       v18,
                       4);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v9,
            v13,
            v14,
            v15);
        v6 = this;
      }
      StringFromGameConfigStore = (void *)IsGameManager::GetStringFromGameConfigStore(
                                            v6,
                                            15,
                                            a6,
                                            v18[1],
                                            v18[2],
                                            v18[3],
                                            v18[4]);
      if ( (int)StringFromGameConfigStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          StringFromGameConfigStore,
          v13,
          v14,
          v15);
      v11 = v18[0];
      *a5 = *(struct _GUID *)&v18[1];
      *a4 = v11;
      return v17;
    }
  }
  return result;
}
