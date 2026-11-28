/*
 * XREFs of ?IsSearchHome@@YGHPAUIShellItem@@@Z @ 0x69A0EDC5
 * Callers:
 *     ?_IsScopeSearchHome@@YGHPAUIScope@@@Z @ 0x69A4EE62 (-_IsScopeSearchHome@@YGHPAUIScope@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2 (-_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall IsSearchHome(void *this)
{
  BOOL v1; // edi
  size_t v3; // [esp-4h] [ebp-24h]
  void *v4; // [esp+8h] [ebp-18h] BYREF
  _BYTE Buf2[16]; // [esp+Ch] [ebp-14h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v4, Buf2) >= 0 )
    {
      LODWORD(v3) = 16;
      v1 = memcmp(&_GUID_9343812e_1c37_4a49_a12e_4b2d810d956b, Buf2, v3) == 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
