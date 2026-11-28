/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180185064
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180028F98 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180182FD4 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801858DC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180188118 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  int v2; // ebx
  unsigned int v3; // r14d
  __int64 v4; // rdx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  struct KnownGameList::IEnumerateEntries **v8; // rdi
  struct KnownGameList::IEnumerateEntries **v9; // rbx
  int EnumerateEntriesInstance; // eax
  unsigned int v11; // esi
  unsigned int v12; // r9d
  __int64 v13; // rdi
  struct KnownGameList::IGameEntry *v14; // rcx
  int v15; // eax
  struct KnownGameList::IGameEntry *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  struct KnownGameList::IGameEntry *v19; // rcx
  bool v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct KnownGameList::IGameEntry *v21; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 *v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v24; // [rsp+68h] [rbp-A0h] BYREF
  int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  struct KnownGameList::IEnumerateEntries **v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  struct _GUID v28; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v29[8]; // [rsp+98h] [rbp-70h] BYREF
  int v30; // [rsp+A0h] [rbp-68h]
  _BYTE v31[16]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp-48h]
  unsigned int v33; // [rsp+C4h] [rbp-44h]
  struct KnownGameList::IEnumerateEntries *v34[128]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v27 = -2LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3), &v25);
  v3 = 0;
  if ( v2 < 0 )
  {
    v4 = 719LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), v31);
  if ( v2 < 0 )
  {
    v4 = 721LL;
    goto LABEL_3;
  }
  v6 = v32 / v33;
  v7 = 0;
  if ( !(v32 / v33) )
    return 0LL;
  while ( 2 )
  {
    v23 = 0LL;
    v21 = 0LL;
    v8 = v34;
    LODWORD(v22) = 1024;
    v9 = 0LL;
    v26 = 0LL;
    EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                 *((_QWORD *)this + 3),
                                 v7,
                                 v34,
                                 &v22);
    v11 = EnumerateEntriesInstance;
    if ( !EnumerateEntriesInstance || EnumerateEntriesInstance == -2147024774 )
    {
      if ( EnumerateEntriesInstance != -2147024774 )
        goto LABEL_12;
      v8 = (struct KnownGameList::IEnumerateEntries **)operator new[](
                                                         (unsigned int)v22,
                                                         (const struct std::nothrow_t *)&std::nothrow);
      if ( !v8 )
      {
        v11 = -2147024882;
        v18 = 2147942414LL;
        v17 = 743LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)v18);
        goto LABEL_45;
      }
      operator delete[](0LL);
      v9 = v8;
      v26 = v8;
      EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                   *((_QWORD *)this + 3),
                                   v7,
                                   v8,
                                   &v22);
      v11 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance < 0 )
      {
        v17 = 746LL;
      }
      else
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                     (KnownGameList *)&v23,
                                     v8,
                                     (unsigned __int8 *)(unsigned int)v22,
                                     v12);
        v11 = EnumerateEntriesInstance;
        if ( EnumerateEntriesInstance >= 0 )
        {
          v13 = v23;
          while ( 1 )
          {
            v14 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            if ( (*(unsigned int (__fastcall **)(__int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   &v21) )
            {
              break;
            }
            EnumerateEntriesInstance = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, bool *))(*(_QWORD *)v21 + 48LL))(
                                         v21,
                                         &v20[4]);
            v11 = EnumerateEntriesInstance;
            if ( EnumerateEntriesInstance < 0 )
            {
              v17 = 755LL;
              goto LABEL_43;
            }
            if ( *(_WORD *)&v20[4] )
            {
              while ( 1 )
              {
                v15 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, _BYTE *))(*(_QWORD *)v21 + 64LL))(
                        v21,
                        v3,
                        &v24,
                        v29);
                v11 = v15;
                if ( v15 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2FA,
                    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    (const char *)(unsigned int)v15);
                  goto LABEL_45;
                }
                if ( v24 == 256 && v30 == 1 || v24 == 259 && v30 == 1 || v24 == 260 && v30 == 1 )
                  break;
                if ( ++v3 >= *(unsigned __int16 *)&v20[4] )
                  goto LABEL_14;
              }
              v3 = 0;
              v20[0] = 0;
              IsGameManager::DelayGameConfigStoreUpdate(this, v20);
              if ( !v20[0] )
              {
                v28 = (struct _GUID)xmmword_1804D8410;
                IsGameManager::UpdateGameConfigStoreFromKGL(this, v21, &v28, 0, 1, 0LL, 0LL);
                continue;
              }
              v11 = 0;
              goto LABEL_45;
            }
LABEL_14:
            v3 = 0;
          }
          operator delete[](v9);
          v16 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v16 + 16LL))(v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( ++v7 < v6 )
            continue;
          return 0LL;
        }
        v17 = 749LL;
      }
LABEL_43:
      v18 = (unsigned int)EnumerateEntriesInstance;
      goto LABEL_44;
    }
    break;
  }
  if ( EnumerateEntriesInstance < 0 )
  {
    v17 = 738LL;
    goto LABEL_43;
  }
LABEL_45:
  operator delete[](v9);
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD))(*(_QWORD *)v19 + 16LL))(v19, *(_QWORD *)v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v11;
}
