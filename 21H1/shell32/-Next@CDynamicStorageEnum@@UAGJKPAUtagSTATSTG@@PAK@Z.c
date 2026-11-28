/*
 * XREFs of ?Next@CDynamicStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z @ 0x69B9E970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z @ 0x69B9EF40 (-_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CDynamicStorageEnum::Next@<eax>(
        int a1@<esi>,
        CDynamicStorageEnum *this,
        unsigned int a3,
        struct tagSTATSTG *a4,
        unsigned int *a5)
{
  CDynamicStorage *v5; // ecx
  int *v6; // eax
  int v7; // eax
  int v9; // esi
  size_t v10; // [esp-4h] [ebp-1Ch]
  signed int v12; // [esp+8h] [ebp-10h]
  void *v13; // [esp+Ch] [ebp-Ch] BYREF
  void *v14; // [esp+10h] [ebp-8h] BYREF

  if ( a4 && a3 == 1 )
  {
    LODWORD(v10) = 72;
    memset(a4, 0, v10);
    if ( a5 )
      *a5 = 0;
    v5 = (CDynamicStorage *)*((_DWORD *)this + 4);
    v6 = (int *)*((_DWORD *)v5 + 4);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( *((_DWORD *)this + 3) >= v7 )
      return 1;
    v9 = -2147467259;
    if ( CDynamicStorage::_GetStreamOrStorage(
           v5,
           *((_DWORD *)this + 3),
           0,
           &_GUID_0000000c_0000_0000_c000_000000000046,
           &v14) < 0 )
    {
      if ( CDynamicStorage::_GetStreamOrStorage(
             *((CDynamicStorage **)this + 4),
             *((_DWORD *)this + 3),
             0,
             &_GUID_0000000b_0000_0000_c000_000000000046,
             &v13) < 0 )
        return v9;
      v12 = (*(int (__thiscall **)(_DWORD, void *, struct tagSTATSTG *, _DWORD, int))(*(_DWORD *)v13 + 68))(
              *(_DWORD *)(*(_DWORD *)v13 + 68),
              v13,
              a4,
              0,
              a1);
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8));
    }
    else
    {
      v12 = (*(int (__thiscall **)(_DWORD, void *, struct tagSTATSTG *, _DWORD, int))(*(_DWORD *)v14 + 48))(
              *(_DWORD *)(*(_DWORD *)v14 + 48),
              v14,
              a4,
              0,
              a1);
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8));
    }
    v9 = v12;
    if ( v12 >= 0 )
    {
      ++*((_DWORD *)this + 3);
      if ( a5 )
        *a5 = 1;
    }
    return v9;
  }
  return -2147024809;
}
