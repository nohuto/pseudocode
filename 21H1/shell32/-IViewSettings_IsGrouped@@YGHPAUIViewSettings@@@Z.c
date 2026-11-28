/*
 * XREFs of ?IViewSettings_IsGrouped@@YGHPAUIViewSettings@@@Z @ 0x69A40EB6
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall IViewSettings_IsGrouped(void *this)
{
  int v1; // edi
  size_t v3; // [esp-4h] [ebp-20h]
  _BYTE Buf1[16]; // [esp+4h] [ebp-18h] BYREF
  int v5; // [esp+14h] [ebp-8h]

  v1 = 1;
  if ( this )
  {
    (*(void (__thiscall **)(_DWORD, void *, _BYTE *, _DWORD))(*(_DWORD *)this + 12))(
      *(_DWORD *)(*(_DWORD *)this + 12),
      this,
      Buf1,
      0);
    if ( !v5 )
    {
      LODWORD(v3) = 16;
      return memcmp(Buf1, &PKEY_Null, v3) != 0;
    }
  }
  return v1;
}
