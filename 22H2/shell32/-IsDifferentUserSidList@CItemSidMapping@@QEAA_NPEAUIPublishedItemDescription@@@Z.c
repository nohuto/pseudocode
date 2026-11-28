/*
 * XREFs of ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1803B3E24
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8730 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x1803B17FC (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x180585764 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x180585858 (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

bool __fastcall CItemSidMapping::IsDifferentUserSidList(CItemSidMapping *this, struct IPublishedItemDescription *a2)
{
  bool v4; // bl
  unsigned __int64 v5; // rsi
  int Instance; // eax
  int v7; // edi
  CSimpleEnumString *v8; // r14
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdi
  char String; // al
  CPublishedItemsService *v13; // rcx
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v18) < 0 )
    goto LABEL_28;
  v5 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
  if ( v5 > 0xFFFFFFFF || v18 != (_DWORD)v5 )
  {
    v4 = 1;
    goto LABEL_28;
  }
  if ( !(_DWORD)v5 )
  {
LABEL_28:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  Instance = CSimpleEnumString_CreateInstance(1, (struct CSimpleEnumString **)&pv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v8 = (CSimpleEnumString *)pv;
    v9 = 0;
    do
    {
      if ( v4 || v9 >= v18 )
        break;
      v7 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(
             a2,
             v9,
             &pv);
      if ( v7 >= 0 )
      {
        if ( CSimpleEnumString::FindString(*((CSimpleEnumString **)this + 3), (const unsigned __int16 *)pv) )
        {
          v4 = 0;
          v10 = CSimpleEnumString::AddString(v8, (const unsigned __int16 *)pv);
          v7 = v10;
          if ( v10 < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x18u,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              v10);
          }
        }
        else
        {
          v4 = 1;
        }
        CoTaskMemFree(pv);
      }
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v4 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= (unsigned int)v5 )
          break;
        String = CSimpleEnumString::FindString(
                   v8,
                   *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 8 * v11));
        v4 = String == 0;
        v11 = (unsigned int)(v11 + 1);
      }
      while ( String );
    }
    (*(void (__fastcall **)(CSimpleEnumString *))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_28;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
    return v4;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x19u,
      (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      Instance);
    goto LABEL_28;
  }
LABEL_29:
  if ( v13 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 108) & 1) != 0 )
  {
    v14 = *((_QWORD *)v13 + 12);
    v15 = L"Different";
    if ( !v4 )
      v15 = L"Same";
    WPP_SF_S(v14, 0x1Au, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v15);
  }
  return v4;
}
