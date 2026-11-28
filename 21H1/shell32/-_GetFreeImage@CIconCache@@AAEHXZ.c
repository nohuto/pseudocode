/*
 * XREFs of ?_GetFreeImage@CIconCache@@AAEHXZ @ 0x6991BD5D
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // edi
  int v2; // esi
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, int); // ecx
  int v11; // ebx
  int v12; // esi
  int v14; // edi
  int v15; // eax
  int v17; // [esp+Ch] [ebp-10h]
  int v18; // [esp+10h] [ebp-Ch]
  int i; // [esp+14h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 6);
  v17 = v1;
  if ( v1 >= 0 )
  {
    *((_DWORD *)this + 6) = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 2);
  }
  else
  {
    v2 = **((_DWORD **)this + 5);
    i = v2;
    v3 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v2 > 48 )
    {
      v4 = i;
      v5 = 0;
      v18 = 0;
      do
      {
        i = 0;
        v6 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)(v5 + v6) + 72))(
          *(_DWORD *)(**(_DWORD **)(v5 + v6) + 72),
          *(_DWORD *)(v5 + v6),
          &i);
        if ( v4 < i )
          v4 = i;
        v5 = v18 + 4;
        v18 = v5;
      }
      while ( v5 < 24 );
      i = v4;
    }
    v7 = i;
    v8 = 0;
    do
    {
      if ( v3 >= 24 )
        break;
      v9 = Global_WindowsStorage_Untyped_rgshil();
      v10 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v3 + v9) + 76);
      v8 = v10(v10, *(_DWORD *)(v3 + v9), v7 + 1);
      v3 += 4;
    }
    while ( v8 >= 0 );
    v1 = v17;
    v11 = 0;
    if ( v8 >= 0 )
    {
      v12 = i;
      if ( DSA_SetItem(*((HDSA *)this + 5), i, &unk_69D45E00) )
      {
        v1 = v12;
        v17 = v12;
      }
    }
    if ( v1 < 0 )
    {
      v14 = i;
      do
      {
        v15 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v11 + v15) + 76))(
          *(_DWORD *)(**(_DWORD **)(v11 + v15) + 76),
          *(_DWORD *)(v11 + v15),
          v14);
        v11 += 4;
      }
      while ( v11 < 24 );
      return v17;
    }
  }
  return v1;
}
