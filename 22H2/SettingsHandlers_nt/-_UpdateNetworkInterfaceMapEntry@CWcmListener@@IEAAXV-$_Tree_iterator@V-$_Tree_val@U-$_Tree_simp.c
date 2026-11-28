/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E23C4
 * Callers:
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801E1E8C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E38EC (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18009BE98 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x1801C33F0 (WPP_SF_dD.c)
 *     ??4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801E0464 (--4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     WPP_SF_DD @ 0x1801E0544 (WPP_SF_DD_ea_1801E0544.c)
 *     WPP_SF_LL @ 0x1801E05A0 (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x1801E05FC (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x1801E066C (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x1801E0908 (WPP_SF__guid_LS.c)
 *     WPP_SF_l @ 0x1801E0AC0 (WPP_SF_l.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1801E1B90 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROP.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E3F5C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1801E4E30 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int8 v7; // r14
  __int64 v8; // rsi
  bool v9; // al
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r10
  NTSTATUS v14; // eax
  int v15; // eax
  PVOID Buffer; // [rsp+20h] [rbp-E8h]
  PVOID Buffera; // [rsp+20h] [rbp-E8h]
  PULONG BufferSize; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+30h] [rbp-D8h]
  int v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  ULONG ChangeStamp[4]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v23[3]; // [rsp+80h] [rbp-88h] BYREF
  char v24; // [rsp+8Ch] [rbp-7Ch]
  char v25; // [rsp+8Dh] [rbp-7Bh]
  char v26; // [rsp+8Eh] [rbp-7Ah]
  LPVOID pv[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  int v31; // [rsp+B8h] [rbp-50h]
  char v32; // [rsp+BCh] [rbp-4Ch]
  char v33; // [rsp+BDh] [rbp-4Bh]
  char v34; // [rsp+BEh] [rbp-4Ah]
  char v35; // [rsp+BFh] [rbp-49h]
  int v36; // [rsp+C0h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  __int64 v40; // [rsp+118h] [rbp+10h] BYREF
  __int64 v41; // [rsp+120h] [rbp+18h] BYREF
  __int64 v42; // [rsp+128h] [rbp+20h]

  v41 = a3;
  v40 = a2;
  v3 = a3;
  v4 = a2;
  v5 = a2;
  v21 = a2;
  v42 = a2;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        a2,
        a3,
        a3,
        *(_DWORD *)(a3 + 16),
        (const WCHAR *)(a3 + 76));
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        LODWORD(BufferSize) = *(_DWORD *)(v3 + 28);
        LODWORD(Buffer) = *(_DWORD *)(v3 + 24);
        WPP_SF_LLLL(*(_QWORD *)(v6 + 16), 0x37u, a3, *(_DWORD *)(v3 + 20), Buffer, BufferSize, *(_DWORD *)(v3 + 32));
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
        {
          LODWORD(v19) = *(_DWORD *)(v3 + 48);
          LODWORD(BufferSize) = *(_DWORD *)(v3 + 44);
          LODWORD(Buffer) = *(_DWORD *)(v3 + 40);
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v6 + 16),
            a2,
            a3,
            *(_DWORD *)(v3 + 36),
            Buffer,
            BufferSize,
            v19,
            *(_DWORD *)(v3 + 64),
            *(_DWORD *)(v3 + 52),
            *(_DWORD *)(v3 + 68),
            *(_DWORD *)(v3 + 72));
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
          {
            LODWORD(Buffer) = *(_DWORD *)(v3 + 60);
            WPP_SF_LL(*(_QWORD *)(v6 + 16), a2, a3, *(_DWORD *)(v3 + 56), Buffer);
            v6 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
            {
              LODWORD(Buffer) = *(_DWORD *)(v3 + 600);
              WPP_SF_DD(*(_QWORD *)(v6 + 16), a2, a3, *(_DWORD *)(v3 + 596), Buffer);
              v6 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x3Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
          }
        }
      }
    }
  }
  try
  {
    *(_OWORD *)pv = 0LL;
    v28 = 0LL;
    INTERFACE_PROPERTIES::operator=((__int64)v23, v4 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v15 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v15);
    }
    v3 = v41;
    v4 = v40;
    v5 = v42;
    v21 = v42;
  }
  v7 = 1;
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_24;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(v5 + 56) = 2;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_24:
    *(_DWORD *)(v5 + 56) = 1;
    goto LABEL_25;
  }
  *(_DWORD *)(v5 + 56) = 3;
LABEL_25:
  if ( *(_DWORD *)(v3 + 20) == 1 || *(_DWORD *)(v3 + 24) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 3;
  }
  else if ( *(_DWORD *)(v3 + 28) == 1 || *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 2;
  }
  else
  {
    *(_DWORD *)(v4 + 52) = 1;
  }
  if ( *(_DWORD *)(v3 + 36) == 1 || *(_DWORD *)(v3 + 40) == 1 )
  {
    v8 = v4 + 48;
    *(_DWORD *)(v4 + 48) = 3;
  }
  else
  {
    v8 = v5 + 48;
    if ( *(_DWORD *)(v3 + 48) == 1 )
      *(_DWORD *)v8 = 2;
    else
      *(_DWORD *)v8 = 1;
  }
  v9 = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(v4 + 60) = v9;
  *(_BYTE *)(v4 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(v4 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(v4 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(v4 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v4 + 64,
          (const unsigned __int16 *)(v3 + 76),
          0xFFFFFFFFFFFFFFFFuLL);
  v20 = v10;
  if ( v10 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_47;
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v10);
  }
  v13 = WPP_GLOBAL_Control;
LABEL_47:
  if ( *((_BYTE *)a1 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    LODWORD(v40) = 0;
    LODWORD(v41) = 4;
    v14 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, ChangeStamp, &v40, (PULONG)&v41);
    LODWORD(v42) = v14;
    v13 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffera) = v41;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Eu, v12, v14, Buffera);
      v13 = WPP_GLOBAL_Control;
      v14 = v42;
    }
    if ( v14 >= 0 && (unsigned int)v41 >= 4 )
    {
      *(_DWORD *)(v4 + 104) = CalcSignalStrength(*(unsigned int *)(v21 + 56), (unsigned int)v40);
      v13 = WPP_GLOBAL_Control;
    }
    if ( !*(_QWORD *)(v4 + 96) )
    {
      if ( (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                  a1,
                  (const struct _GUID *)v3,
                  (struct INTERFACE_PROPERTIES *)v8,
                  *(struct _WNF_STATE_NAME *)(v3 + 596)) >= 0 )
      {
LABEL_60:
        v13 = WPP_GLOBAL_Control;
        goto LABEL_61;
      }
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        goto LABEL_60;
      }
    }
  }
LABEL_61:
  if ( v23[0] == *(_DWORD *)v8
    && v23[1] == *(_DWORD *)(v8 + 4)
    && v23[2] == *(_DWORD *)(v8 + 8)
    && v24 == *(_BYTE *)(v8 + 12)
    && v25 == *(_BYTE *)(v8 + 13)
    && v26 == *(_BYTE *)(v8 + 14) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)pv,
           (const WCHAR **)(v8 + 16)) == 2
      && v29 == *(_QWORD *)(v8 + 40)
      && v30 == *(_QWORD *)(v8 + 48)
      && v31 == *(_DWORD *)(v8 + 56)
      && v32 == *(_BYTE *)(v8 + 60)
      && v33 == *(_BYTE *)(v8 + 61)
      && v34 == *(_BYTE *)(v8 + 62)
      && v35 == *(_BYTE *)(v8 + 63)
      && v36 == *(_DWORD *)(v8 + 64)
      && v37 == *(_QWORD *)(v8 + 72)
      && v38 == *(_QWORD *)(v8 + 80) )
    {
      v7 = 0;
    }
    v13 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v13 != &WPP_GLOBAL_Control && (*(_BYTE *)(v13 + 28) & 4) != 0 )
  {
    WPP_SF_l(*(_QWORD *)(v13 + 16), v11, v12, v7);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v20 >= 0 && *(_BYTE *)(v4 + 111) && v7 )
  {
    CWcmListener::_QueueEvent(a1, 4LL, v3);
    v13 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v13 != &WPP_GLOBAL_Control && (*(_BYTE *)(v13 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v13 + 16), 0x41u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
