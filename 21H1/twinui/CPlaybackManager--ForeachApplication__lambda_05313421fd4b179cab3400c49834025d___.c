/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___ @ 0x100C9D2A
 * Callers:
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z @ 0x100C9CA2 (-ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_05313421fd4b179cab3400c49834025d_::operator() @ 0x100C9E1A (_lambda_05313421fd4b179cab3400c49834025d_--operator().c)
 */

int __thiscall CPlaybackManager::ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___(
        _DWORD *this,
        int a2,
        int a3,
        char a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v8; // ebx
  int v9; // esi
  int v10; // edi
  CEnumerableObjectCollection *v12; // edi
  unsigned int v13; // [esp+8h] [ebp-10h] BYREF
  int v14; // [esp+Ch] [ebp-Ch] BYREF
  int v15; // [esp+10h] [ebp-8h] BYREF
  CEnumerableObjectCollection *v16; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  if ( !this[26] )
    return -2147023728;
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v9 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))this[26])(
         **(_DWORD **)this[26],
         this[26],
         &_GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70,
         &v14);
  if ( v9 >= 0 )
  {
    v10 = v14;
    v16 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    v9 = (*(int (__thiscall **)(_DWORD, int, int, int, CEnumerableObjectCollection **))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           a2,
           a3,
           &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v16 + 12))(
             *(_DWORD *)(*(_DWORD *)v16 + 12),
             v16,
             &v13);
      while ( v9 >= 0 && v8 < v13 )
      {
        v15 = 0;
        v12 = v16;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        v9 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int, GUID *, int *))(*(_DWORD *)v12 + 16))(
               *(_DWORD *)(*(_DWORD *)v12 + 16),
               v12,
               v8,
               &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v15);
        if ( v9 >= 0 )
          v9 = lambda_05313421fd4b179cab3400c49834025d_::operator()(v15);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        ++v8;
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v9;
}
