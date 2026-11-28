/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800D7F5C
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800D7DE0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18009EC10 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 lpString2; // rdx
  int v8; // eax
  struct TIME_ZONE_INFORMATION_EX *v9; // rbx
  int v10; // esi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r14
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx

  v3 = *((_QWORD *)&xmmword_18033E960 + 1);
  v4 = *((_QWORD *)&xmmword_18033E960 + 1);
  v5 = *((_QWORD *)&xmmword_18033E960 + 1);
  v6 = 0LL;
  if ( *((_QWORD *)&xmmword_18033E960 + 1) )
  {
    while ( 1 )
    {
      lpString2 = *(_QWORD *)(xmmword_18033E960 + 8 * v6);
      v8 = *((_DWORD *)a2 + 128);
      if ( v8 > *(_DWORD *)(lpString2 + 512)
        || v8 == *(_DWORD *)(lpString2 + 512) && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
      {
        break;
      }
      if ( ++v6 >= v4 )
        goto LABEL_8;
    }
    v5 = v6;
LABEL_8:
    v3 = *((_QWORD *)&xmmword_18033E960 + 1);
  }
  v9 = a2;
  if ( v5 >= v4 )
  {
    v10 = 0;
    if ( v3 == *((_QWORD *)&xmmword_18033E970 + 1) )
    {
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
              (__int64)&xmmword_18033E960,
              v3 + 1);
      if ( v10 < 0 )
        goto LABEL_26;
      v3 = *((_QWORD *)&xmmword_18033E960 + 1);
    }
    *((_QWORD *)&xmmword_18033E960 + 1) = v3 + 1;
    v14 = (_QWORD *)(xmmword_18033E960 - 8 + 8 * (v3 + 1));
    if ( v14 )
    {
      v9 = 0LL;
      *v14 = a2;
    }
  }
  else
  {
    v10 = 0;
    v11 = v5;
    if ( v5 < v3 )
      v11 = v3;
    v12 = v11 + 1;
    if ( v12 > *((_QWORD *)&xmmword_18033E970 + 1) )
    {
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
              (__int64)&xmmword_18033E960,
              v12);
      if ( v10 < 0 )
        goto LABEL_26;
      v3 = *((_QWORD *)&xmmword_18033E960 + 1);
    }
    if ( v5 < v3 )
      memmove_0((void *)(xmmword_18033E960 + 8 * v5 + 8), (const void *)(xmmword_18033E960 + 8 * v5), 8 * (v3 - v5));
    *((_QWORD *)&xmmword_18033E960 + 1) = v12;
    if ( v10 >= 0 )
    {
      v13 = (_QWORD *)(xmmword_18033E960 + 8 * v5);
      if ( v13 )
      {
        v9 = 0LL;
        *v13 = a2;
      }
    }
  }
LABEL_26:
  operator delete(v9);
  return (unsigned int)v10;
}
