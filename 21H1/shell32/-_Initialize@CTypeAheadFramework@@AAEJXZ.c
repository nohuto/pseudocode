/*
 * XREFs of ?_Initialize@CTypeAheadFramework@@AAEJXZ @ 0x69CA9966
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UAGJPBG0I@Z @ 0x69CA9180 (-Initialize@CTypeAheadFramework@@UAGJPBG0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __thiscall CTypeAheadFramework::_Initialize(CTypeAheadFramework *this)
{
  int Instance; // esi
  void **v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  signed int LastError; // eax
  bool v9; // sf
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  void **v13; // [esp+4h] [ebp-4h]
  void **v14; // [esp+4h] [ebp-4h]

  Instance = CEnumerableObjectCollection::CreateInstance((_DWORD *)this + 40, v11, v13);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance((_DWORD *)this + 41, v12, v14);
    if ( Instance >= 0 )
    {
      v3 = (void **)((char *)this + 28);
      Instance = IUnknown_QueryService(
                   *((IUnknown **)this + 4),
                   &IID_IShellTaskScheduler,
                   &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (void **)this + 7);
      if ( Instance < 0 )
      {
        if ( *((_BYTE *)this + 32) )
        {
          Instance = CoCreateInstance(
                       &CLSID_ShellTaskScheduler,
                       0,
                       1u,
                       &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       (LPVOID *)this + 7);
          if ( Instance < 0 )
            return Instance;
          Instance = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)*v3 + 24))(
                       *(_DWORD *)(*(_DWORD *)*v3 + 24),
                       *v3,
                       1,
                       -2);
        }
        if ( Instance < 0 )
          return Instance;
      }
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (unsigned int)this + 180,
                   v3,
                   Instance,
                   0x19u,
                   v4);
      if ( Instance >= 0 )
      {
        Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (unsigned int)this + 208,
                     v3,
                     Instance,
                     0x19u,
                     v5);
        if ( Instance >= 0 )
        {
          Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (unsigned int)this + 236,
                       v3,
                       Instance,
                       0x19u,
                       v6);
          if ( Instance >= 0 )
          {
            if ( *((_DWORD *)this + 39) )
              goto LABEL_17;
            v7 = SHCreateWorkerWindowW(CTypeAheadFramework::s_WndProc, 0, 0, 0, 0, this);
            *((_DWORD *)this + 39) = v7;
            if ( v7 )
              goto LABEL_17;
            LastError = GetLastError();
            Instance = LastError;
            v9 = LastError < 0;
            if ( LastError > 0 )
            {
              Instance = (unsigned __int16)LastError | 0x80070000;
              v9 = 1;
            }
            if ( v9 )
            {
LABEL_17:
              if ( Instance >= 0 )
                *((_BYTE *)this + 24) = 1;
            }
            else
            {
              return -2147467259;
            }
          }
        }
      }
    }
  }
  return Instance;
}
