/*
 * XREFs of ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AAEJU_GUID@@PAUGameConfigInfo@@@Z @ 0x101DEE22
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall IsGameManager::GetAutoGameModeFromGameConfigStore(
        IsGameManager *this,
        struct _GUID a2,
        struct GameConfigInfo *a3)
{
  int v3; // eax
  void *v4; // esi
  int v5; // edx
  int v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+Ch] [ebp-20h] BYREF
  int v12; // [esp+10h] [ebp-1Ch]
  int v13; // [esp+18h] [ebp-14h]
  int v14; // [esp+1Ch] [ebp-10h] BYREF
  IsGameManager *v15; // [esp+20h] [ebp-Ch]
  int v16; // [esp+24h] [ebp-8h] BYREF
  int v17; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v15 = this;
  *(_DWORD *)(a2.Data1 + 16) = 0;
  *(_DWORD *)(a2.Data1 + 20) = 0;
  *(_DWORD *)(a2.Data1 + 24) = 0;
  v3 = *((_DWORD *)this + 3);
  v11 = 0;
  v12 = 0;
  v16 = 0;
  v17 = 4;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(*(_DWORD *)v3 + 32))(
                 *(_DWORD *)(*(_DWORD *)v3 + 32),
                 v3,
                 *(_DWORD *)&a2.Data2,
                 *(_DWORD *)a2.Data4,
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 17,
                 &v16,
                 &v17);
  if ( (int)v4 < 0 )
  {
    v5 = 2462;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v4,
      v8,
      v9,
      v10);
    return v4;
  }
  v14 = 0;
  v13 = v16 != 0 ? 2 : 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *))(**((_DWORD **)v15 + 3) + 56))(
                 *(_DWORD *)(**((_DWORD **)v15 + 3) + 56),
                 *((_DWORD *)v15 + 3),
                 *(_DWORD *)&a2.Data2,
                 *(_DWORD *)a2.Data4,
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 17,
                 &v14);
  if ( (int)v4 < 0 )
  {
    v5 = 2465;
    goto LABEL_3;
  }
  v7 = v13;
  if ( v14 )
    v7 = v13 + 1;
  *(_DWORD *)(a2.Data1 + 8) = v7;
  v17 = 4;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(**((_DWORD **)v15 + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)v15 + 3) + 32),
                 *((_DWORD *)v15 + 3),
                 *(_DWORD *)&a2.Data2,
                 *(_DWORD *)a2.Data4,
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 21,
                 &v16,
                 &v17);
  if ( (int)v4 < 0 )
  {
    v5 = 2476;
    goto LABEL_3;
  }
  v17 = 4;
  *(_BYTE *)(a2.Data1 + 5) = v16 != 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(**((_DWORD **)v15 + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)v15 + 3) + 32),
                 *((_DWORD *)v15 + 3),
                 *(_DWORD *)&a2.Data2,
                 *(_DWORD *)a2.Data4,
                 *(_DWORD *)&a2.Data4[4],
                 a3,
                 29,
                 &v16,
                 &v17);
  if ( (int)v4 < 0 )
  {
    v5 = 2481;
    goto LABEL_3;
  }
  v17 = 4;
  *(_BYTE *)(a2.Data1 + 6) = v16 != 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(**((_DWORD **)v15 + 3) + 32))(
         *(_DWORD *)(**((_DWORD **)v15 + 3) + 32),
         *((_DWORD *)v15 + 3),
         *(_DWORD *)&a2.Data2,
         *(_DWORD *)a2.Data4,
         *(_DWORD *)&a2.Data4[4],
         a3,
         19,
         &v16,
         &v17) >= 0 )
    *(_DWORD *)(a2.Data1 + 24) = v16;
  v17 = 8;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(**((_DWORD **)v15 + 3) + 32))(
         *(_DWORD *)(**((_DWORD **)v15 + 3) + 32),
         *((_DWORD *)v15 + 3),
         *(_DWORD *)&a2.Data2,
         *(_DWORD *)a2.Data4,
         *(_DWORD *)&a2.Data4[4],
         a3,
         18,
         &v11,
         &v17) >= 0 )
  {
    *(_DWORD *)(a2.Data1 + 16) = v11;
    *(_DWORD *)(a2.Data1 + 20) = v12;
  }
  v17 = 4;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct GameConfigInfo *, int, int *, int *))(**((_DWORD **)v15 + 3) + 32))(
         *(_DWORD *)(**((_DWORD **)v15 + 3) + 32),
         *((_DWORD *)v15 + 3),
         *(_DWORD *)&a2.Data2,
         *(_DWORD *)a2.Data4,
         *(_DWORD *)&a2.Data4[4],
         a3,
         20,
         &v16,
         &v17) >= 0 )
    *(_DWORD *)(a2.Data1 + 28) = v16;
  return 0;
}
