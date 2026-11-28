/*
 * XREFs of ?_PurgeAllIcons@CIconCache@@AAEXXZ @ 0x6991F979
 * Callers:
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 */

void __thiscall CIconCache::_PurgeAllIcons(CIconCache *this)
{
  int *v1; // ebx
  int v2; // ebx
  int v3; // edi
  int v4; // eax
  int i; // ebx
  int v6; // [esp+0h] [ebp-10h]
  int v7; // [esp+Ch] [ebp-4h]

  v1 = (int *)*((_DWORD *)this + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  v7 = v2;
  v3 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( ++v3 < v2 )
  {
    if ( !IsExemptFromPurging(v6) )
    {
      for ( i = 0; i < 24; i += 4 )
      {
        if ( *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil()) )
        {
          v4 = Global_WindowsStorage_Untyped_rgshil();
          (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int))(**(_DWORD **)(i + v4) + 152))(
            *(_DWORD *)(**(_DWORD **)(i + v4) + 152),
            *(_DWORD *)(i + v4),
            v3,
            v3,
            5);
        }
      }
      v2 = v7;
    }
  }
}
