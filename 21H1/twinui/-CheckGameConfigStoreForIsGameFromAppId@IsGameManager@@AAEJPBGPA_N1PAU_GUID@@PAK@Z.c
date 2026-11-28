/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AAEJPBGPA_N1PAU_GUID@@PAK@Z @ 0x100AA286
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z @ 0x101DFAB2 (-IsEnabledInGameConfigStore@IsGameManager@@AAEJU_GUID@@PA_N1PAK@Z.c)
 */

int __thiscall IsGameManager::CheckGameConfigStoreForIsGameFromAppId(
        IsGameManager *this,
        bool *a2,
        __int64 a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  int result; // eax
  int v7; // eax
  void *v8; // eax
  unsigned int v9; // eax
  struct _GUID v10; // [esp-1Ch] [ebp-58h]
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  const char *v12; // [esp+4h] [ebp-38h]
  int v13; // [esp+8h] [ebp-34h]
  int v14; // [esp+1Ch] [ebp-20h]
  _DWORD v15[5]; // [esp+20h] [ebp-1Ch] BYREF

  memset(v15, 0, sizeof(v15));
  *(_BYTE *)a3 = 0;
  *(_BYTE *)HIDWORD(a3) = 0;
  a4->Data1 = 0;
  *(_DWORD *)&a4->Data2 = *(&dword_10036480 + 1);
  *(_QWORD *)a4->Data4 = *((_QWORD *)&dword_10036480 + 1);
  *a5 = 0;
  result = (*(int (__thiscall **)(_DWORD, _DWORD, bool *, _DWORD *))(**((_DWORD **)this + 3) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 3) + 20),
             *((_DWORD *)this + 3),
             a2,
             &v15[1]);
  if ( result >= 0 )
  {
    *(_DWORD *)v10.Data4 = v15;
    *(_DWORD *)&v10.Data4[4] = v15[1];
    *(_QWORD *)&v10.Data1 = a3;
    result = IsGameManager::IsEnabledInGameConfigStore(
               this,
               v10,
               (bool *)v15[2],
               (bool *)v15[3],
               (unsigned int *)v15[4]);
    v14 = result;
    if ( result >= 0 )
    {
      if ( !v15[0] )
      {
        v7 = *((_DWORD *)this + 3);
        v15[0] = 1;
        v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD *, int))(*(_DWORD *)v7 + 36))(
                       *(_DWORD *)(*(_DWORD *)v7 + 36),
                       v7,
                       v15[1],
                       v15[2],
                       v15[3],
                       v15[4],
                       0,
                       v15,
                       4);
        if ( (int)v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v8,
            v11,
            v12,
            v13);
      }
      v9 = v15[0];
      *a4 = *(struct _GUID *)&v15[1];
      *a5 = v9;
      return v14;
    }
  }
  return result;
}
