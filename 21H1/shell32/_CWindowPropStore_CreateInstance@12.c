/*
 * XREFs of _CWindowPropStore_CreateInstance@12 @ 0x6991E8F0
 * Callers:
 *     ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860 (-ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??_GCWindowPropStore@@AAEPAXI@Z @ 0x69971399 (--_GCWindowPropStore@@AAEPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CWindowPropStore_CreateInstance@<eax>(const struct _GUID *a1@<ebx>, int a2, IID *a3, void **ppv)
{
  HANDLE ProcessHeap; // eax
  char *v5; // edi
  _DWORD *v6; // ebx
  HRESULT FreeThreadedMarshaler; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-1Ch]
  _BYTE v13[12]; // [esp+8h] [ebp-14h] BYREF
  void **v14; // [esp+14h] [ebp-8h]
  IID *riid; // [esp+18h] [ebp-4h]

  LODWORD(v10) = 56;
  riid = a3;
  v14 = ppv;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v5 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  v6 = v5 + 20;
  *((_DWORD *)v5 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 5) = 0;
  *((_DWORD *)v5 + 6) = 0;
  v5[52] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 28));
  FreeThreadedMarshaler = QISearch(v5, &stru_6981D410, riid, ppv);
  if ( FreeThreadedMarshaler < 0 )
  {
    if ( IsEqualGUID(a1, v12) )
    {
      if ( *v6
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v5 + 1, (LPUNKNOWN *)v5 + 5),
            FreeThreadedMarshaler >= 0) )
      {
        FreeThreadedMarshaler = (**(int (__thiscall ***)(_DWORD, _DWORD, IID *, void **))*v6)(
                                  **(_DWORD **)*v6,
                                  *v6,
                                  riid,
                                  v14);
      }
    }
  }
  if ( !_InterlockedDecrement((volatile signed __int32 *)v5 + 2) )
    CWindowPropStore::`scalar deleting destructor'((CWindowPropStore *)v5, (unsigned int)(v5 + 8));
  return FreeThreadedMarshaler;
}
