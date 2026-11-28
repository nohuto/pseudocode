/*
 * XREFs of ?DoesTopViewSupportNewFolders@@YGHPAUIShellItem@@@Z @ 0x698E669A
 * Callers:
 *     ?IncludeItems@CDefView@@UAGJPAH@Z @ 0x698E6480 (-IncludeItems@CDefView@@UAGJPAH@Z.c)
 *     ?CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z @ 0x698E65F5 (-CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall DoesTopViewSupportNewFolders(void *this)
{
  BOOL v1; // ebx
  size_t v3; // [esp-4h] [ebp-34h]
  void *v4; // [esp+8h] [ebp-28h] BYREF
  unsigned int v5[4]; // [esp+Ch] [ebp-24h] BYREF
  _BYTE Buf2[16]; // [esp+1Ch] [ebp-14h] BYREF

  v1 = 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFViewObject,
         &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           v5) >= 0 )
    {
      LODWORD(v3) = 16;
      v1 = memcmp(TOPVIEWID_ByFolder, Buf2, v3) == 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
