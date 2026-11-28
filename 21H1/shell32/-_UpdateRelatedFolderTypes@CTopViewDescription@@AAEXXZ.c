/*
 * XREFs of ?_UpdateRelatedFolderTypes@CTopViewDescription@@AAEXXZ @ 0x69A5B784
 * Callers:
 *     ?ClearUserSettings@CTopViewDescription@@UAGJXZ @ 0x69A59890 (-ClearUserSettings@CTopViewDescription@@UAGJXZ.c)
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTopViewDescription::_UpdateRelatedFolderTypes(RTL_SRWLOCK *this)
{
  int i; // edi
  struct _DSA *Ptr; // eax
  int v4; // ecx
  _QWORD *ItemPtr; // eax
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-10h]
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  SRWLock = this + 4;
  AcquireSRWLockShared(this + 4);
  if ( SHGetFolderTypeDescription(&this[5], (int)&_GUID_cd17328b_e4ef_4215_a92d_62a914658f82, (int)&v8) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 12))(*(_DWORD *)(*(_DWORD *)v8 + 12), v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  for ( i = 0; ; ++i )
  {
    Ptr = (struct _DSA *)this[309].Ptr;
    v4 = Ptr ? *(_DWORD *)Ptr : 0;
    if ( i >= v4 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(Ptr, i);
    if ( SHGetFolderTypeDescription(ItemPtr, (int)&_GUID_cd17328b_e4ef_4215_a92d_62a914658f82, (int)&v7) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  ReleaseSRWLockShared(SRWLock);
}
