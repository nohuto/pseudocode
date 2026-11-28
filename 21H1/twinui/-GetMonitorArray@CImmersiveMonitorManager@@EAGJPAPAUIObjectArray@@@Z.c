/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z @ 0x100BC9D0
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ @ 0x101190D0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3 (-_EnsureCapacity@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **ppv)
{
  void **v2; // edi
  CImmersiveMonitorManager *v3; // ebx
  int Instance; // esi
  int v5; // edx
  int *v6; // eax
  int v7; // ecx
  int v8; // edi
  int (__stdcall *v9)(CEnumerableObjectCollection *, struct IUnknown *); // esi
  unsigned int v10; // ecx
  char *v11; // ebx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // edx
  unsigned int v16; // eax
  char *v17; // esi
  int v18; // eax
  _DWORD *v19; // eax
  int (__stdcall *v20)(CEnumerableObjectCollection *__hidden, IID *, void **); // esi
  HRESULT v21; // eax
  volatile signed __int32 *v22; // ebx
  unsigned int (__stdcall *v23)(CEnumerableObjectCollection *__hidden); // edi
  CEnumerableObjectCollection *(__thiscall *v24)(CEnumerableObjectCollection *, char); // edi
  unsigned int v25; // ecx
  int v26; // edx
  SIZE_T v28; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v29; // [esp+0h] [ebp-38h]
  void **v30; // [esp+4h] [ebp-34h]
  unsigned int v31; // [esp+10h] [ebp-28h]
  unsigned int v32; // [esp+14h] [ebp-24h]
  int v33; // [esp+18h] [ebp-20h]
  unsigned int i; // [esp+18h] [ebp-20h]
  int v35; // [esp+1Ch] [ebp-1Ch]
  char *v36; // [esp+20h] [ebp-18h]
  LPMALLOC ppMalloc; // [esp+24h] [ebp-14h] BYREF
  void *that; // [esp+28h] [ebp-10h] BYREF
  int v39; // [esp+34h] [ebp-4h]

  v2 = (void **)ppv;
  *ppv = 0;
  AcquireSRWLockExclusive(&SRWLock);
  that = 0;
  v3 = this;
  v39 = 0;
  if ( !*((_BYTE *)this + 160) )
  {
    Instance = -2147019873;
    goto LABEL_40;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((int)&that, v29, v30);
  v5 = 0;
  v33 = 0;
  if ( Instance >= 0 )
  {
    while ( 1 )
    {
      v6 = (int *)*((_DWORD *)v3 + 20);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v5 >= v7 )
      {
LABEL_39:
        v2 = (void **)ppv;
        break;
      }
      v8 = *(_DWORD *)(*(_DWORD *)(v6[1] + 4 * v5) + 8);
      v35 = v8;
      v9 = *(int (__stdcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_DWORD *)that + 20);
      if ( v9 == CEnumerableObjectCollection::AddObject )
      {
        v10 = *((_DWORD *)that + 4);
        v11 = (char *)that + 24;
        Instance = -2147024774;
        if ( v10 == -1 )
          goto LABEL_27;
        v12 = *((_DWORD *)that + 9);
        Instance = 0;
        if ( v10 <= v12 )
          goto LABEL_27;
        v13 = 2 * v12;
        v14 = v13;
        if ( is_mul_ok(2u, *((_DWORD *)that + 9)) )
        {
          v15 = *((_DWORD *)that + 9);
          if ( (unsigned int)(v13 - v15) > 0x1000 )
            v14 = v15 + 4096;
          v16 = *((_DWORD *)that + 4);
          if ( v10 <= v14 )
            v16 = v14;
          if ( v16 == -1 )
          {
            v14 = -2;
          }
          else if ( v10 > v14 )
          {
            v14 = *((_DWORD *)that + 4);
          }
          v10 = 4;
          v32 = 4 * v14;
          if ( !is_mul_ok(4u, v14) )
          {
            Instance = -2147024362;
LABEL_26:
            v8 = v35;
LABEL_27:
            if ( Instance >= 0 )
            {
              v18 = *((_DWORD *)v11 + 1);
              Instance = 0;
              if ( v18 != *((_DWORD *)v11 + 3)
                || (Instance = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                                 v11,
                                 v18 + 1,
                                 v10),
                    Instance >= 0) )
              {
                v19 = (_DWORD *)(*(_DWORD *)v11 + 4 * (*((_DWORD *)v11 + 1))++);
                if ( v19 )
                  *v19 = v8;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
              }
            }
            v3 = this;
            goto LABEL_38;
          }
          LODWORD(v28) = 4 * v14;
          v17 = (char *)CoTaskMemRealloc(*(LPVOID *)v11, v28);
          v36 = v17;
          if ( v17 )
          {
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v31 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                      ppMalloc->GetSize,
                      ppMalloc,
                      v17);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
                ppMalloc->Release,
                ppMalloc);
              v10 = v31;
              if ( v31 > v32 )
              {
                LODWORD(v28) = v31 - v32;
                memset(&v17[v32], 0, v28);
              }
            }
            Instance = 0;
            *((_DWORD *)v11 + 3) = v14;
            *(_DWORD *)v11 = v36;
            goto LABEL_26;
          }
          v3 = this;
          Instance = -2147024882;
        }
        else
        {
          v3 = this;
          Instance = -2147024362;
        }
      }
      else
      {
        Instance = ((int (__thiscall *)(int (__stdcall *)(CEnumerableObjectCollection *, struct IUnknown *), void *, int))v9)(
                     v9,
                     that,
                     v8);
      }
LABEL_38:
      v5 = ++v33;
      if ( Instance < 0 )
        goto LABEL_39;
    }
  }
LABEL_40:
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Instance >= 0 )
  {
    v20 = **(int (__stdcall ***)(CEnumerableObjectCollection *__hidden, IID *, void **))that;
    if ( v20 == CEnumerableObjectCollection::QueryInterface )
      v21 = QISearch(
              that,
              &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
              &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v2);
    else
      v21 = ((int (__thiscall *)(int (__stdcall *)(CEnumerableObjectCollection *__hidden, IID *, void **), void *, GUID *, void **))v20)(
              v20,
              that,
              &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v2);
    Instance = v21;
  }
  v39 = -1;
  v22 = (volatile signed __int32 *)that;
  if ( that )
  {
    that = 0;
    v23 = *(unsigned int (__stdcall **)(CEnumerableObjectCollection *__hidden))(*v22 + 8);
    if ( v23 == CEnumerableObjectCollection::Release )
    {
      if ( !_InterlockedDecrement(v22 + 3) )
      {
        v24 = *(CEnumerableObjectCollection *(__thiscall **)(CEnumerableObjectCollection *, char))(*v22 + 36);
        if ( v24 == CEnumerableObjectCollection::`scalar deleting destructor' )
        {
          v25 = 0;
          *v22 = (volatile signed __int32)&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
          *((_DWORD *)v22 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
          *((_DWORD *)v22 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
          for ( i = 0; v25 < *((_DWORD *)v22 + 7); i = v25 )
          {
            v26 = *(_DWORD *)(*((_DWORD *)v22 + 6) + 4 * v25);
            if ( v26 )
            {
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
              v25 = i;
            }
            ++v25;
          }
          if ( *((_DWORD *)v22 + 6) )
          {
            CoTaskMemFree(*((LPVOID *)v22 + 6));
            *((_DWORD *)v22 + 6) = 0;
          }
          *((_DWORD *)v22 + 7) = 0;
          *((_DWORD *)v22 + 9) = 0;
          *((_DWORD *)v22 + 7) = 0;
          *((_DWORD *)v22 + 9) = 0;
          operator delete((void *)v22);
        }
        else
        {
          v24((CEnumerableObjectCollection *)v22, 1);
        }
      }
    }
    else
    {
      ((void (__thiscall *)(unsigned int (__stdcall *)(CEnumerableObjectCollection *__hidden), volatile signed __int32 *))v23)(
        v23,
        v22);
    }
  }
  return Instance;
}
