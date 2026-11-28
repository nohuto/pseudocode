/*
 * XREFs of _IsViewOfSpecialFolder@8 @ 0x69CB8519
 * Callers:
 *     ?GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991E0 (-GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_IsBurnAvailable@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9DD79 (-_IsBurnAvailable@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsViewOfSpecialFolder(void *this)
{
  BOOL v1; // edi
  const struct _GUID *v3; // [esp+0h] [ebp-24h]
  const struct _GUID *v4; // [esp+4h] [ebp-20h]
  void *v5; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+10h] [ebp-14h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v5) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v5, v6) >= 0 )
      v1 = IsEqualGUID(v3, v4) != 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v1;
}
