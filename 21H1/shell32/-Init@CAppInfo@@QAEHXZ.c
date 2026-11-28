/*
 * XREFs of ?Init@CAppInfo@@QAEHXZ @ 0x69BA45C9
 * Callers:
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IconIndex@CAppInfo@@QAEHXZ @ 0x69BA452C (-IconIndex@CAppInfo@@QAEHXZ.c)
 */

BOOL __thiscall CAppInfo::Init(const WCHAR **this)
{
  HRESULT v2; // edi
  const WCHAR *v3; // esi
  int (__thiscall *v4)(_DWORD, const WCHAR *, GUID *, void **); // edi
  uintptr_t v6; // [esp-8h] [ebp-30h]
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  void *v9; // [esp+10h] [ebp-18h] BYREF
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, const WCHAR *, char *))(*(_DWORD *)*this + 12))(
         *(_DWORD *)(*(_DWORD *)*this + 12),
         *this,
         (char *)this + 4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, const WCHAR *, char *))(*(_DWORD *)*this + 16))(
           *(_DWORD *)(*(_DWORD *)*this + 16),
           *this,
           (char *)this + 8);
    if ( v2 >= 0 )
    {
      if ( CAppInfo::IconIndex((CAppInfo *)this) == -1 )
      {
        v2 = -2147467259;
      }
      else
      {
        v10[0] = 0;
        v10[4] = 0;
        v3 = *this;
        v4 = **(int (__thiscall ***)(_DWORD, const WCHAR *, GUID *, void **))*this;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
        if ( v4(v4, v3, &_GUID_e1b15a0f_2139_44f2_8c6c_3d2ca890f9d9, v10) < 0 )
        {
          HIDWORD(v6) = &v9;
          LODWORD(v6) = &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
          v2 = SHSimpleItemFromAttributes((IBindCtx *)0x80, this[1], v6, v7, v8);
          if ( v2 >= 0 )
          {
            v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, char *))(*(_DWORD *)v9 + 68))(
                   *(_DWORD *)(*(_DWORD *)v9 + 68),
                   v9,
                   &PKEY_Company,
                   (char *)this + 12);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          }
        }
        else
        {
          v2 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v10[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v10[0] + 12),
                 v10[0],
                 (char *)this + 12);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
      }
    }
  }
  return v2 >= 0;
}
