/*
 * XREFs of _IsNonGroupableLibrary@4 @ 0x69A5277D
 * Callers:
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF (-IsInLibrary@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __thiscall IsNonGroupableLibrary(void *this)
{
  BOOL v2; // ebx
  size_t v4; // [esp-4h] [ebp-3Ch]
  void *v5; // [esp+10h] [ebp-28h] BYREF
  unsigned int v6[4]; // [esp+14h] [ebp-24h] BYREF
  _BYTE Buf2[16]; // [esp+24h] [ebp-14h] BYREF

  v2 = 0;
  if ( IsInLibrary(this) )
  {
    v2 = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           0,
           &BHID_SFViewObject,
           &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v5) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             v6) >= 0 )
      {
        LODWORD(v4) = 16;
        v2 = memcmp(TOPVIEWID_ByFolder, Buf2, v4) != 0;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v2;
}
