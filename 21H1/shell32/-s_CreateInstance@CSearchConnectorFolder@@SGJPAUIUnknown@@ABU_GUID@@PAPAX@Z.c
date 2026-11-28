/*
 * XREFs of ?s_CreateInstance@CSearchConnectorFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9EF96
 * Callers:
 *     _CSearchConnectorFolder_CreateInstance@12 @ 0x69C9F110 (_CSearchConnectorFolder_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292 (--0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CSearchConnectorFolder::s_CreateInstance@<eax>(
        unsigned int a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  HANDLE ProcessHeap; // eax
  CAggregatedUnknown *v7; // eax
  CAggregatedUnknown *v8; // edi
  HRESULT Instance; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-2Ch]
  _BYTE v13[12]; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v14; // [esp+18h] [ebp-10h]
  struct IUnknown *v15; // [esp+1Ch] [ebp-Ch]
  void *v16; // [esp+20h] [ebp-8h] BYREF

  LODWORD(v12) = 32;
  v14 = a1;
  v15 = a3;
  a3->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v7 = (CAggregatedUnknown *)HeapAlloc(ProcessHeap, 8u, v12);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  CAggregatedUnknown::CAggregatedUnknown(v7, a2);
  *(_DWORD *)v8 = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)v8 + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)v8 + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_DWORD *)v8 + 6) = 0;
  *((_DWORD *)v8 + 7) = 0;
  Instance = CoCreateInstance(
               &CLSID_LibraryFolder,
               (LPUNKNOWN)v8 + 4,
               1u,
               &_GUID_00000000_0000_0000_c000_000000000046,
               (LPVOID *)v8 + 6);
  if ( Instance >= 0 )
  {
    Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v8 + 3))(
                 ***((_DWORD ***)v8 + 3),
                 *((_DWORD *)v8 + 3),
                 &_GUID_09bec583_5e66_4457_a5f3_98302db60e12,
                 &v16);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 12))(
                   *(_DWORD *)(*(_DWORD *)v16 + 12),
                   v16,
                   1);
      if ( Instance >= 0 )
        Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, unsigned int, struct IUnknown *))v8 + 3))(
                     ***((_DWORD ***)v8 + 3),
                     *((_DWORD *)v8 + 3),
                     v14,
                     v15);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v8 + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)v8 + 3) + 8),
    *((_DWORD *)v8 + 3));
  return Instance;
}
