/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E
 * Callers:
 *     ??1CBitBucket@@AAE@XZ @ 0x698FA45F (--1CBitBucket@@AAE@XZ.c)
 *     ?_FlushExtCacheExclusive@@YGXH@Z @ 0x699587CD (-_FlushExtCacheExclusive@@YGXH@Z.c)
 *     ??1CUrlCapabilityCache@@QAE@XZ @ 0x69958B86 (--1CUrlCapabilityCache@@QAE@XZ.c)
 *     _UninitializeFolderTypeCache@0 @ 0x69958C00 (_UninitializeFolderTypeCache@0.c)
 *     ?FlushFileClassExclusive@@YGX_N@Z @ 0x69968BD8 (-FlushFileClassExclusive@@YGX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YGX_N@Z @ 0x6996952C (-FlushFileHandlerExclusive@@YGX_N@Z.c)
 *     ?RemoveBackReferences@CBitBucket@@UAGJXZ @ 0x6996BC90 (-RemoveBackReferences@CBitBucket@@UAGJXZ.c)
 *     ??1CBaseCategorizer@@MAE@XZ @ 0x69A8010A (--1CBaseCategorizer@@MAE@XZ.c)
 *     ??1CDetailCategorizer@@MAE@XZ @ 0x69A802EB (--1CDetailCategorizer@@MAE@XZ.c)
 *     ??1CCategoryEnum@@EAE@XZ @ 0x69AC2EB2 (--1CCategoryEnum@@EAE@XZ.c)
 *     ??_GCXmlIndexMap@@QAEPAXI@Z @ 0x69C4C2E4 (--_GCXmlIndexMap@@QAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_DestroyCallback@?$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGXPAEIPAX@Z @ 0x6995BCE0 (-s_DestroyCallback@-$CStructHashTable@U_GUID@@PAUIFolderTypeDescription@@@@CGXPAEIPAX@Z.c)
 */

void __thiscall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        int a2,
        void (__stdcall *a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  unsigned int i; // ebx
  int v6; // eax
  _DWORD *v7; // edi
  unsigned __int8 *v8; // [esp-10h] [ebp-18h]
  unsigned int v9; // [esp-Ch] [ebp-14h]
  void *v10; // [esp-8h] [ebp-10h]
  void *v11; // [esp-4h] [ebp-Ch]

  for ( i = 0; i < *((_DWORD *)this + 2); ++i )
  {
    v6 = *((_DWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 4 * i);
    if ( v7 )
    {
      do
      {
        if ( a3 )
        {
          v9 = *((_DWORD *)this + 4);
          v8 = (unsigned __int8 *)v7 + *((_DWORD *)this + 5);
          if ( a3 == CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback )
            CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback(v8, v9, a4);
          else
            ((void (__thiscall *)(void (__stdcall *)(unsigned __int8 *, unsigned int, void *), unsigned __int8 *, unsigned int, void *))a3)(
              a3,
              v8,
              v9,
              a4);
        }
        v10 = v7;
        v7 = (_DWORD *)*v7;
        LocalFree(v10);
      }
      while ( v7 );
      v6 = *((_DWORD *)this + 3);
    }
    *(_DWORD *)(v6 + 4 * i) = 0;
  }
  v11 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  LocalFree(v11);
  *((_DWORD *)this + 3) = 0;
}
