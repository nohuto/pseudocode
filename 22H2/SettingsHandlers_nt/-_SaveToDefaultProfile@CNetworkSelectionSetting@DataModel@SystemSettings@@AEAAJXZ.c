/*
 * XREFs of ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B164
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x180099F90 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 * Callees:
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180099B88 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800A2C3C (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1801ED314 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileInit @ 0x1801EDED4 (WwanProfileInit.c)
 *     WwanProfileCleanup @ 0x1801EE010 (WwanProfileCleanup.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022A730 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile(IID *this)
{
  const struct _GUID *v2; // r13
  int DefaultProfile; // edi
  __int64 v4; // rcx
  __int64 Memory; // rax
  __int64 v6; // rbx
  unsigned int v7; // r15d
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  unsigned int *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned int *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  unsigned int *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int *v19; // rax
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE String1[56]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v23[4488]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v24; // [rsp+11E8h] [rbp+10E8h]

  WwanProfileInit(v23);
  memset(&String1[8], 0, 40);
  v2 = this + 18;
  DefaultProfile = CMbnApiUtil::GetDefaultProfile((CMbnApiUtil *)&String1[8], this + 18, (struct WWAN_PROFILE *)v23);
  if ( DefaultProfile >= 0 )
  {
    if ( v24 && *v24 )
      v4 = 56 * *v24 + 60;
    else
      v4 = 60LL;
    Memory = WwanAllocateMemory(v4);
    v6 = Memory;
    if ( Memory )
    {
      v7 = 0;
      v8 = *(_QWORD *)this[57].Data4;
      if ( v8 )
      {
        _o_wcscpy_s(Memory + 4, 7LL, *(_QWORD *)(v8 + 24));
        _o_wcscpy_s(v6 + 18, 21LL, **(_QWORD **)this[57].Data4);
        v7 = 1;
        v15 = 0LL;
        v16 = v24;
        if ( v24 )
        {
          v17 = 0LL;
          do
          {
            if ( v15 >= *v16 )
              break;
            if ( wcsncmp((const wchar_t *)(v6 + 4), (const wchar_t *)&v16[v17 + 1], 3uLL) )
            {
              v18 = 56LL * v7;
              v19 = v24;
              *(_OWORD *)(v18 + v6 + 4) = *(_OWORD *)&v24[v17 + 1];
              *(_OWORD *)(v18 + v6 + 20) = *(_OWORD *)&v19[v17 + 5];
              *(_OWORD *)(v18 + v6 + 36) = *(_OWORD *)&v19[v17 + 9];
              *(_QWORD *)(v18 + v6 + 52) = *(_QWORD *)&v19[v17 + 13];
              ++v7;
            }
            ++v15;
            v17 += 14LL;
            v16 = v24;
          }
          while ( v24 );
        }
      }
      else
      {
        v21 = 0LL;
        DefaultProfile = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&this[58].Data1)(
                           *(_QWORD *)&this[58].Data1,
                           &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa,
                           &v21);
        if ( DefaultProfile >= 0 )
        {
          *(_QWORD *)String1 = 0LL;
          DefaultProfile = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 40LL))(v21, String1);
          if ( DefaultProfile >= 0 )
          {
            v9 = 0LL;
            v10 = v24;
            if ( v24 )
            {
              v11 = 0LL;
              do
              {
                if ( v9 >= *v10 )
                  break;
                if ( wcsncmp(*(const wchar_t **)String1, (const wchar_t *)&v10[v11 + 1], 3uLL) )
                {
                  v12 = 56LL * v7;
                  v13 = v24;
                  *(_OWORD *)(v12 + v6 + 4) = *(_OWORD *)&v24[v11 + 1];
                  *(_OWORD *)(v12 + v6 + 20) = *(_OWORD *)&v13[v11 + 5];
                  *(_OWORD *)(v12 + v6 + 36) = *(_OWORD *)&v13[v11 + 9];
                  *(_QWORD *)(v12 + v6 + 52) = *(_QWORD *)&v13[v11 + 13];
                  ++v7;
                }
                ++v9;
                v11 += 14LL;
                v10 = v24;
              }
              while ( v24 );
            }
          }
          SysFreeString(*(BSTR *)String1);
        }
        v14 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      *(_DWORD *)v6 = v7;
      if ( v24 )
        WwanFreeMemory();
      v24 = (unsigned int *)v6;
      ApplyMbnProfile(0, (struct WWAN_PROFILE *)v23, v2);
    }
    else
    {
      DefaultProfile = -2147024882;
    }
    WwanProfileCleanup(v23);
  }
  CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)&String1[8]);
  return (unsigned int)DefaultProfile;
}
