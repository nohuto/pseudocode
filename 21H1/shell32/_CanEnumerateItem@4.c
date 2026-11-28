/*
 * XREFs of _CanEnumerateItem@4 @ 0x69CA47F9
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 *     _IsValidSaveLocationUsingFlags@8 @ 0x69CA5330 (_IsValidSaveLocationUsingFlags@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CanEnumerateItem(void *this)
{
  int v1; // edi
  void *v3; // [esp+8h] [ebp-Ch] BYREF
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)v4 + 16))(
            *(_DWORD *)(*(_DWORD *)v4 + 16),
            v4,
            0,
            224,
            &v3) )
    {
      v1 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
