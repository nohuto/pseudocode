/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805A3470
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___::Run @ 0x18014F8B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___--Run.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805A2018 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805A35E4 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x1805A387C (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // rdx
  int v9; // eax
  unsigned int *v10; // r8
  int updated; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  PVOID v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 + 33;
  AcquireSRWLockExclusive(a1 + 33);
  v7 = a1 + 34;
  Ptr = (char *)a1[35].Ptr;
  if ( a2 )
  {
    v9 = 0;
    if ( Ptr != a1[37].Ptr
      || (v9 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
                 &a1[34],
                 Ptr + 1),
          v9 >= 0) )
    {
      v10 = (unsigned int *)((char *)a1[34].Ptr + 4 * (__int64)a1[35].Ptr++);
      if ( v10 )
        *v10 = a3;
    }
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        588LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v9);
    updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
    v12 = retaddr;
    if ( updated < 0 )
    {
      v13 = (unsigned int)updated;
      v14 = 589LL;
LABEL_16:
      wil::details::in1diag3::_Log_Hr(v12, v14, (__int64)"shell\\shell32\\banners\\datamodel.cpp", (const char *)v13);
    }
  }
  else
  {
    v15 = 0LL;
    if ( Ptr )
    {
      while ( *((_DWORD *)v7->Ptr + v15) != a3 )
      {
        if ( ++v15 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v15 < (unsigned __int64)Ptr )
      {
        if ( (char *)v15 != Ptr - 1 )
        {
          memmove_0((char *)v7->Ptr + 4 * v15, (char *)v7->Ptr + 4 * v15 + 4, 4LL * (_QWORD)&Ptr[-v15] - 4);
          Ptr = (char *)a1[35].Ptr;
        }
        a1[35].Ptr = Ptr - 1;
        v13 = 0LL;
      }
      else
      {
        v13 = 2147650721LL;
      }
    }
    else
    {
LABEL_13:
      v13 = 2147647531LL;
    }
    v12 = retaddr;
    if ( (int)v13 < 0 )
    {
      v14 = 593LL;
      goto LABEL_16;
    }
  }
  v16 = a1[35].Ptr;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return v16;
}
