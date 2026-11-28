/*
 * XREFs of ?_IsScopeSearchHome@@YGHPAUIScope@@@Z @ 0x69A4EE62
 * Callers:
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsSearchHome@@YGHPAUIShellItem@@@Z @ 0x69A0EDC5 (-IsSearchHome@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __usercall _IsScopeSearchHome@<eax>(int a1@<ecx>, int a2@<esi>)
{
  BOOL v2; // edi
  void *v4; // [esp+4h] [ebp-14h] BYREF
  void *v5; // [esp+8h] [ebp-10h] BYREF
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         0,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           &v7,
           a2) >= 0
      && v7 == 1
      && (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           0,
           &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v4) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v4 + 60))(
             *(_DWORD *)(*(_DWORD *)v4 + 60),
             v4,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v5) >= 0 )
      {
        v2 = IsSearchHome(v5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v2;
}
