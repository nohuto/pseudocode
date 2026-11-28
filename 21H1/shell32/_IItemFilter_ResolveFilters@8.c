/*
 * XREFs of _IItemFilter_ResolveFilters@8 @ 0x69C00AF7
 * Callers:
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z @ 0x69C28E90 (-Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D (_CItemStoreFilter_CreateInstanceEx@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9 (-SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z.c)
 *     ?SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@PAPAU1@@Z @ 0x69C00628 (-SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYST.c)
 *     ?_ResolveIDListFilters@@YGJPAUIItemFilter@@PAPAUIObjectCollection@@@Z @ 0x69C009A6 (-_ResolveIDListFilters@@YGJPAUIItemFilter@@PAPAUIObjectCollection@@@Z.c)
 */

HRESULT __fastcall IItemFilter_ResolveFilters(int a1, _DWORD *a2)
{
  HRESULT v3; // edi
  enum STRUCTURED_QUERY_RESOLVE_OPTION v4; // edx
  HRESULT v5; // eax
  const struct _SYSTEMTIME *v7; // [esp+0h] [ebp-58h]
  struct IFilterCondition **v8; // [esp+4h] [ebp-54h]
  IUnknown *v10; // [esp+10h] [ebp-48h] BYREF
  int v11; // [esp+14h] [ebp-44h] BYREF
  void *v12; // [esp+18h] [ebp-40h] BYREF
  void *v13; // [esp+1Ch] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+20h] [ebp-38h] BYREF
  enum STRUCTURED_QUERY_RESOLVE_OPTION v15; // [esp+24h] [ebp-34h] BYREF
  void *v16; // [esp+28h] [ebp-30h] BYREF
  unsigned int v17[5]; // [esp+2Ch] [ebp-2Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+40h] [ebp-18h] BYREF
  int v19; // [esp+50h] [ebp-8h] BYREF

  *a2 = 0;
  _ResolveIDListFilters(a1, &v10);
  v3 = CItemStoreFilter_CreateInstanceEx(0, v10, &_GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705, &v16);
  if ( v3 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a1 + 16))(
           *(_DWORD *)(*(_DWORD *)a1 + 16),
           a1,
           2,
           &v13) >= 0 )
    {
      GetLocalTime(&SystemTime);
      v3 = SHResolveFilterConditionEx((int)v13, (struct ICondition *)&SystemTime, (void **)&v15, v7, v8);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, enum STRUCTURED_QUERY_RESOLVE_OPTION))(*(_DWORD *)v16 + 36))(
               *(_DWORD *)(*(_DWORD *)v16 + 36),
               v16,
               v15);
        (*(void (__thiscall **)(_DWORD, enum STRUCTURED_QUERY_RESOLVE_OPTION))(*(_DWORD *)v15 + 8))(
          *(_DWORD *)(*(_DWORD *)v15 + 8),
          v15);
        if ( v3 >= 0
          && (*(int (__thiscall **)(_DWORD, int, LPVOID *, int *))(*(_DWORD *)a1 + 20))(
               *(_DWORD *)(*(_DWORD *)a1 + 20),
               a1,
               &pv,
               &v19) >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, int))(*(_DWORD *)v16 + 40))(
                 *(_DWORD *)(*(_DWORD *)v16 + 40),
                 v16,
                 pv,
                 v19);
          CoTaskMemFree(pv);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    if ( v3 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, &v12) >= 0 )
      {
        v3 = SHResolveFilterCondition((int)v12, &pv);
        if ( v3 >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)v16 + 44))(
            *(_DWORD *)(*(_DWORD *)v16 + 44),
            v16,
            pv);
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      if ( v3 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a1 + 28))(
               *(_DWORD *)(*(_DWORD *)a1 + 28),
               a1,
               v17,
               &v11) >= 0 )
        {
          v4 = SQRO_DEFAULT;
          v15 = SQRO_DEFAULT;
          if ( v11 )
          {
            v5 = SHResolveFilterCondition(v11, (void **)&v15);
            v4 = v15;
            v3 = v5;
          }
          if ( v3 >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, unsigned int *, enum STRUCTURED_QUERY_RESOLVE_OPTION))(*(_DWORD *)v16 + 48))(
              *(_DWORD *)(*(_DWORD *)v16 + 48),
              v16,
              v17,
              v4);
            SafeRelease<IFolderFilter>((int *)&v15);
          }
          SafeRelease<IFolderFilter>(&v11);
        }
        if ( v3 >= 0 )
          v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v16)(
                 **(_DWORD **)v16,
                 v16,
                 &_GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd,
                 a2);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  SafeRelease<ICapabilities>((int *)&v10);
  return v3;
}
