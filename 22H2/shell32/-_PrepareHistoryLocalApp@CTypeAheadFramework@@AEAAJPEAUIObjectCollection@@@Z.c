/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052549C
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int Instance; // ebx
  _WORD *v5; // rax
  _DWORD *v6; // r15
  char *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  int MaxAllowedResults; // eax
  int v15; // r9d
  int v16; // r14d
  unsigned int v17; // r14d
  struct IObjectCollection *v19; // [rsp+50h] [rbp-10h] BYREF
  struct IObjectCollection *v20; // [rsp+58h] [rbp-8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v5 || !*v5) && (*((_BYTE *)this + 60) & 8) == 0 )
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    LODWORD(v21) = 0;
    v6 = (_DWORD *)((char *)this + 368);
    v7 = (char *)this + 336;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 a2,
                 0LL,
                 (__int64)this + 336,
                 0,
                 2,
                 (__int64)this + 368,
                 (__int64)&v21);
    if ( Instance >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v19 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v19);
      if ( Instance < 0 )
        goto LABEL_43;
      v10 = (unsigned int)v21 >= 2 ? 11 : 13 - v21;
      LODWORD(v22) = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v19,
                   0LL,
                   (__int64)this + 384,
                   0,
                   v10,
                   (__int64)this + 416,
                   (__int64)&v22);
      if ( Instance < 0 )
        goto LABEL_43;
      if ( (unsigned int)v22 < 0xB && (_DWORD)v21 == 2 )
        Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     a2,
                     0LL,
                     (__int64)v7,
                     *v6,
                     11 - (int)v22,
                     (__int64)v6,
                     0LL);
      if ( Instance < 0 )
        goto LABEL_43;
      v20 = 0LL;
      if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
        goto LABEL_35;
      *((_DWORD *)this + 118) = 1;
      Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v20);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 *))a2->lpVtbl->GetCount)(a2, &v21);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 *))v19->lpVtbl->GetCount)(v19, &v22);
          if ( Instance >= 0 )
          {
            v13 = (unsigned int)(v22 + v21) >= 0xD ? 12 : 25 - v22 - v21;
            v23 = 0;
            Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         v20,
                         0LL,
                         (__int64)this + 432,
                         0,
                         v13,
                         0LL,
                         (__int64)&v23);
            if ( Instance >= 0 )
            {
              if ( v23 >= 0xC || (unsigned int)v21 < 2 && (unsigned int)v22 < 0xB )
              {
LABEL_35:
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                               a2,
                               v19);
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v19->lpVtbl->GetCount)(
                         v19,
                         &v23) >= 0
                    && !v23 )
                  {
                    *((_DWORD *)this + 106) = 0;
                  }
                  if ( Instance >= 0 && *((_DWORD *)this + 117) )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                                 a2,
                                 v20);
                }
                goto LABEL_42;
              }
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v23);
              v16 = MaxAllowedResults - v15 - v22 - v21;
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           0LL,
                           (__int64)v7,
                           *v6,
                           (unsigned int)(v16 + 1) >> 1,
                           (__int64)v6,
                           (__int64)&v23);
              if ( Instance >= 0 )
              {
                v17 = v16 - v23;
                Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                             v19,
                             0LL,
                             (__int64)this + 384,
                             *((_DWORD *)this + 104),
                             v17,
                             (__int64)this + 416,
                             (__int64)&v23);
                if ( Instance >= 0 )
                {
                  if ( v23 < v17 )
                    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                                 a2,
                                 0LL,
                                 (__int64)v7,
                                 *v6,
                                 v17 - v23,
                                 0LL,
                                 0LL);
                  goto LABEL_35;
                }
              }
            }
          }
        }
      }
LABEL_42:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
LABEL_43:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
    }
  }
  return (unsigned int)Instance;
}
