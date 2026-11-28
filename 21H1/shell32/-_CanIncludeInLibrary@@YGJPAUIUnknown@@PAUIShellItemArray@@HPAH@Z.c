/*
 * XREFs of ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     _ItemIsSystemDrive@4 @ 0x69A65C58 (_ItemIsSystemDrive@4.c)
 *     ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27 (-CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3 (-CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 */

int __stdcall _CanIncludeInLibrary(struct IUnknown *a1, IUnknown **a2, int a3, int *a4)
{
  int v4; // esi
  int EstimatedCount; // edi
  HRESULT v6; // eax
  int v7; // eax
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-1Ch]
  void **v11; // [esp+4h] [ebp-18h]
  struct IUnknown v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h]

  v4 = 0;
  *a4 = 2;
  v12.__vftable = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount((_DWORD **)a2);
    if ( EstimatedCount < 0 )
      return EstimatedCount;
    if ( v13 != 1 )
      return -2147467259;
    v6 = ((int (__thiscall *)(IUnknown_vtbl *, IUnknown **, _DWORD, struct IUnknown *))(*a2)[8].__vftable)(
           (*a2)[8].__vftable,
           a2,
           0,
           &v12);
    v4 = 0;
  }
  else
  {
    v6 = IUnknown_QueryCurrentItem(a1, &v12, v10, v11);
  }
  EstimatedCount = v6;
  if ( v6 >= 0 )
  {
    if ( !IsValidLibraryLocation(v12.__vftable, 0)
      || IsItemUnderLibrary(v12.__vftable, a2)
      || ItemIsSystemDrive(v12.__vftable)
      || (!a3
        ? (v7 = CanIndexLocation((int)v12.__vftable, 0))
        : (v7 = CanIndexLocationCheckPolicy((int)v12.__vftable, 0)),
          !v7 && !IsFastLocation((int)v12.__vftable, a3 == 0, v8)) )
    {
      v4 = 2;
    }
    *a4 = v4;
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v12.QueryInterface + 2))(
      *((_DWORD *)v12.QueryInterface + 2),
      v12.__vftable);
  }
  return EstimatedCount;
}
