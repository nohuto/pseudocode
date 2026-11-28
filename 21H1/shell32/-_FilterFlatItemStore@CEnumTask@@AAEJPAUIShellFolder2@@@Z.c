/*
 * XREFs of ?_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z @ 0x69C2AB83
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69C2AD67 (-_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 */

int __thiscall CEnumTask::_FilterFlatItemStore(CEnumTask *this, struct IShellFolder2 *a2)
{
  signed int v2; // ebx
  int ShouldQuit; // edi
  int v5; // [esp+8h] [ebp-44h]
  void *v7; // [esp+38h] [ebp-14h] BYREF
  unsigned int v8; // [esp+3Ch] [ebp-10h] BYREF
  _BYTE v9[8]; // [esp+40h] [ebp-Ch] BYREF

  v2 = 0;
  v5 = *((_DWORD *)this + 17);
  ShouldQuit = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int, int, GUID *, void **))(*(_DWORD *)v5 + 36))(
                 *(_DWORD *)(*(_DWORD *)v5 + 36),
                 v5,
                 0,
                 0,
                 1,
                 1,
                 &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                 &v7);
  if ( ShouldQuit >= 0 )
  {
    ShouldQuit = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   &v8);
    while ( ShouldQuit >= 0 && v2 < (int)v8 )
    {
      ShouldQuit = CEnumTask::_ShouldQuit(this);
      if ( ShouldQuit >= 0 )
      {
        ShouldQuit = (*(int (__thiscall **)(_DWORD, void *, signed int, _BYTE *))(*(_DWORD *)v7 + 16))(
                       *(_DWORD *)(*(_DWORD *)v7 + 16),
                       v7,
                       v2,
                       v9);
        if ( ShouldQuit >= 0 )
          CEnumTask::_FilterItem(this, *((struct IItemStoreOwner **)this + 17), (const struct tagITEMKEY *)v9, a2);
      }
      ++v2;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return ShouldQuit;
}
