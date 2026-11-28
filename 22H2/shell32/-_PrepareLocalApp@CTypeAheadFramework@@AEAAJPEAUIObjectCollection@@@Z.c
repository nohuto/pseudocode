/*
 * XREFs of ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180525924
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180525C68 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180525E64 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x180524CF4 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180526C94 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareLocalApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  char *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int MaxAllowedResults; // eax
  int v12; // r9d
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  struct IObjectCollection *v16; // [rsp+A8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 105) )
  {
    if ( !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v5 = (_WORD *)*((_QWORD *)this + 31);
      if ( v5 )
      {
        if ( *v5 )
        {
          v14 = 0;
          v6 = (_DWORD *)((char *)this + 416);
          v7 = (char *)this + 384;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       a2,
                       0LL,
                       (__int64)this + 384,
                       0,
                       12,
                       (__int64)this + 416,
                       (__int64)&v14);
          if ( Instance >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
          {
            *((_DWORD *)this + 118) = 1;
            v16 = 0LL;
            Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v16);
            if ( Instance >= 0 )
            {
              v10 = v14 >= 0xC ? 13 : 25 - v14;
              v15 = 0;
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           v16,
                           0LL,
                           (__int64)this + 432,
                           0,
                           v10,
                           0LL,
                           (__int64)&v15);
              if ( Instance >= 0 )
              {
                if ( v15 < 0xD && v14 == 12 )
                {
                  MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v15);
                  Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                               a2,
                               0LL,
                               (__int64)v7,
                               *v6,
                               -12 - v12 + MaxAllowedResults,
                               0LL,
                               0LL);
                }
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                               a2,
                               v16);
              }
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
