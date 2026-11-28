/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B7A9
 * Callers:
 *     _lambda_c0833d2760b52b2b4bca6d712aa8f73c_::operator() @ 0x699A64C3 (_lambda_c0833d2760b52b2b4bca6d712aa8f73c_--operator().c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x69A213A5 (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVE.c)
 */

PVOID __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *this,
        char a2,
        int a3)
{
  RTL_SRWLOCK *v4; // edi
  int v5; // ecx
  signed int v6; // edx
  RTL_SRWLOCK *v7; // esi
  PVOID Ptr; // eax
  char *v9; // eax
  int v10; // esi
  char *v11; // eax
  int updated; // eax
  PVOID v13; // esi
  unsigned int v15; // [esp+0h] [ebp-30h]
  const char *v16; // [esp+4h] [ebp-2Ch]
  int v17; // [esp+8h] [ebp-28h]
  void (__stdcall *v18)(PSRWLOCK); // [esp+18h] [ebp-18h] BYREF
  RTL_SRWLOCK *v19; // [esp+1Ch] [ebp-14h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]

  v4 = this + 36;
  AcquireSRWLockExclusive(this + 36);
  v6 = 0;
  v7 = this + 37;
  v20 = 0;
  if ( a2 )
  {
    Ptr = this[38].Ptr;
    if ( Ptr == this[40].Ptr
      && (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (unsigned int)&this[37],
                 &this->Ptr,
                 (unsigned int)v7,
                 (unsigned int)Ptr + 1,
                 v5),
          v6 < 0) )
    {
      v10 = a3;
    }
    else
    {
      ++this[38].Ptr;
      v9 = (char *)v7->Ptr;
      v10 = a3;
      v11 = &v9[4 * (int)this[38].Ptr - 4];
      if ( v11 )
        *(_DWORD *)v11 = a3;
    }
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        (void *)v6,
        v15,
        v16,
        v17);
    updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(this, v10);
    if ( updated < 0 )
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        (void *)updated,
        v15,
        v16,
        v17);
  }
  else
  {
    if ( this[38].Ptr )
    {
      while ( *((_DWORD *)v7->Ptr + v6) != a3 )
      {
        if ( (PVOID)++v6 >= this[38].Ptr )
          goto LABEL_14;
      }
      updated = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
                  &this[37].Ptr,
                  v6);
    }
    else
    {
LABEL_14:
      updated = -2147319765;
    }
    if ( updated < 0 )
      goto LABEL_16;
  }
  v13 = this[38].Ptr;
  v20 = -1;
  if ( v4 )
  {
    v18 = ReleaseSRWLockExclusive;
    v19 = v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return v13;
}
