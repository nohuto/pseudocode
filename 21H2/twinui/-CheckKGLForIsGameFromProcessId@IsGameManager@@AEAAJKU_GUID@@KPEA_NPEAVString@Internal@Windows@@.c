/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180032BA4
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18002CE60 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x18018641C (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801873C4 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18018783C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  RTL_SRWLOCK *v11; // rbx
  PVOID Ptr; // rcx
  IsGameManager *v13; // rcx
  int v14; // edi
  int v15; // eax
  struct KnownGameList::IGameEntry *v16; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int IsGameEnabled; // eax
  __int64 v21; // rax
  int updated; // eax
  struct KnownGameList::IGameEntry *v23; // [rsp+40h] [rbp-78h] BYREF
  struct _GUID *v24; // [rsp+48h] [rbp-70h]
  __int64 v25; // [rsp+50h] [rbp-68h]
  RTL_SRWLOCK *v26; // [rsp+58h] [rbp-60h]
  struct _GUID v27; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v25 = -2LL;
  v24 = a7;
  v11 = this + 4;
  v26 = this + 4;
  AcquireSRWLockShared(this + 4);
  v23 = 0LL;
  *a5 = 0;
  Ptr = this[3].Ptr;
  if ( !Ptr )
  {
    v15 = -2147467261;
LABEL_3:
    v14 = v15;
    goto LABEL_4;
  }
  v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 48LL))(
          Ptr,
          a2,
          &v23);
  v15 = -2147023728;
  if ( v14 == -2147023728 || v14 == -2147024894 )
    goto LABEL_3;
  if ( v14 < 0 )
  {
    v18 = (unsigned int)v14;
    v19 = 1114LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v18);
    goto LABEL_4;
  }
  IsGameEnabled = IsGameManager::IsGameEnabled(v13, v23, a5);
  v14 = IsGameEnabled;
  if ( IsGameEnabled < 0 )
  {
    v18 = (unsigned int)IsGameEnabled;
    v19 = 1116LL;
    goto LABEL_13;
  }
  v21 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v21 = *(_QWORD *)a3->Data4;
  if ( !v21 )
  {
    v27 = *a3;
    updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v23, &v27, a4, 0, a6, v24);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x465,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    IsGameManager::SendAddGameToConfigStoreTelemetry((IsGameManager *)this, a2);
  }
  v14 = 0;
LABEL_4:
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  ReleaseSRWLockShared(v11);
  return (unsigned int)v14;
}
