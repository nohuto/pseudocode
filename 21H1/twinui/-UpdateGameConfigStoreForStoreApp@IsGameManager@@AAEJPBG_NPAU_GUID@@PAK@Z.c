/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z @ 0x101E0385
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z @ 0x101DFEB4 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z.c)
 *     ?IsRevisionFromKGL@IsGameManager@@AAE_NK@Z @ 0x101E014E (-IsRevisionFromKGL@IsGameManager@@AAE_NK@Z.c)
 */

int __thiscall IsGameManager::UpdateGameConfigStoreForStoreApp(
        IsGameManager *this,
        const unsigned __int16 *a2,
        bool a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  int v5; // edx
  int v6; // esi
  int v8; // eax
  IsGameManager *v9; // ecx
  int v10; // eax
  struct _GUID *v11; // edi
  unsigned int *v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // [esp+0h] [ebp-68h]
  const char *v15; // [esp+4h] [ebp-64h]
  int v16; // [esp+8h] [ebp-60h]
  _DWORD v17[8]; // [esp+10h] [ebp-58h] BYREF
  int v18; // [esp+30h] [ebp-38h]
  int v19; // [esp+34h] [ebp-34h]
  unsigned int *v20; // [esp+3Ch] [ebp-2Ch]
  struct _GUID *v21; // [esp+40h] [ebp-28h]
  const unsigned __int16 *v22; // [esp+44h] [ebp-24h]
  int v23; // [esp+48h] [ebp-20h] BYREF
  IsGameManager *v24; // [esp+4Ch] [ebp-1Ch]
  unsigned int v25; // [esp+50h] [ebp-18h] BYREF
  unsigned int v26; // [esp+54h] [ebp-14h] BYREF
  unsigned int v27; // [esp+58h] [ebp-10h]
  unsigned int v28; // [esp+5Ch] [ebp-Ch]
  int v29; // [esp+60h] [ebp-8h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v20 = a5;
  v24 = this;
  v22 = a2;
  memset(&v17[1], 0, 16);
  v26 = 0;
  v27 = *(&dword_10036480 + 1);
  v17[7] = 0;
  v18 = 0;
  v19 = 0;
  v28 = *(&dword_10036480 + 2);
  v21 = a4;
  v25 = 2;
  v29 = *(&dword_10036480 + 3);
  if ( !a2 )
  {
    v5 = 1937;
LABEL_3:
    v6 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)v6,
      v14,
      v15,
      v16);
    return v6;
  }
  if ( !a4 )
  {
    v5 = 1938;
    goto LABEL_3;
  }
  v17[0] = 2;
  v17[5] = 2;
  v17[6] = a2;
  a4->Data1 = 0;
  v18 = (4 * a3) | 0x11;
  *(_DWORD *)&a4->Data2 = *(&dword_10036480 + 1);
  *(_QWORD *)a4->Data4 = *((_QWORD *)&dword_10036480 + 1);
  v8 = (***((int (__thiscall ****)(_DWORD, _DWORD, _DWORD *, unsigned int *))this + 3))(
         ***((_DWORD ***)this + 3),
         *((_DWORD *)this + 3),
         v17,
         &v26);
  v6 = v8;
  if ( v8 == -2147024713 )
  {
    v23 = 4;
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int, int, _DWORD, unsigned int *, int *))(**((_DWORD **)v24 + 3) + 32))(
           *(_DWORD *)(**((_DWORD **)v24 + 3) + 32),
           *((_DWORD *)v24 + 3),
           v26,
           v27,
           v28,
           v29,
           0,
           &v25,
           &v23);
    if ( v6 < 0 )
    {
      v5 = 1963;
      goto LABEL_4;
    }
    if ( !IsGameManager::IsRevisionFromKGL(v9, v25) )
    {
      v10 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int, int, _DWORD *))(**((_DWORD **)v24 + 3) + 8))(
              *(_DWORD *)(**((_DWORD **)v24 + 3) + 8),
              *((_DWORD *)v24 + 3),
              v26,
              v27,
              v28,
              v29,
              v17);
      v6 = v10;
      if ( v10 < 0 )
      {
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v10, (int)v22);
        v5 = 1977;
        goto LABEL_4;
      }
    }
  }
  else
  {
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v8, (int)a2);
    if ( v6 < 0 )
    {
      v5 = 1985;
      goto LABEL_4;
    }
  }
  v11 = v21;
  v12 = v20;
  v13 = v25;
  v21->Data1 = v26;
  v11 = (struct _GUID *)((char *)v11 + 4);
  v11->Data1 = v27;
  v11 = (struct _GUID *)((char *)v11 + 4);
  v11->Data1 = v28;
  *(_DWORD *)&v11->Data2 = v29;
  *v12 = v13;
  return 0;
}
