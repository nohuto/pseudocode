/*
 * XREFs of ?DoesProviderApply@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAH@Z @ 0x69CFC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 */

int __stdcall CSyncStatusProviderInfo::DoesProviderApply(const OLECHAR *this, struct IShellItem *a2, int *a3)
{
  int DoesItemMatchCondition; // esi
  void *v4; // esi
  void *v5; // edi
  const struct CONDITIONEVALINFO *v6; // ecx
  int *v8; // [esp+0h] [ebp-48h]
  struct CONDITIONEVALPROPS *v9; // [esp+4h] [ebp-44h]
  _DWORD v10[11]; // [esp+Ch] [ebp-3Ch] BYREF
  void *v11; // [esp+38h] [ebp-10h] BYREF
  unsigned int v12; // [esp+3Ch] [ebp-Ch] BYREF
  void *v13; // [esp+40h] [ebp-8h] BYREF
  void *v14; // [esp+44h] [ebp-4h] BYREF

  v14 = a2;
  *a3 = 1;
  DoesItemMatchCondition = 0;
  if ( this[544] )
  {
    v11 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
    DoesItemMatchCondition = SHCreateFilterFromFullText(
                               &PKEY_FullText,
                               this + 544,
                               (void *)(this + 544),
                               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               &v11);
    if ( DoesItemMatchCondition >= 0 )
    {
      v4 = v11;
      v12 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
      DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 44))(
                                 *(_DWORD *)(*(_DWORD *)v4 + 44),
                                 v4,
                                 &v12);
      if ( DoesItemMatchCondition >= 0 )
      {
        v13 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
        DoesItemMatchCondition = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v14)(
                                   **(_DWORD **)v14,
                                   v14,
                                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v13);
        if ( DoesItemMatchCondition >= 0 )
        {
          v14 = 0;
          v5 = v13;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
          DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v5 + 32))(
                                     *(_DWORD *)(*(_DWORD *)v5 + 32),
                                     v5,
                                     8,
                                     &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v14);
          if ( DoesItemMatchCondition >= 0 )
          {
            v10[3] = 0;
            v10[4] = 0;
            memset(&v10[6], 0, 12);
            v10[10] = 0;
            v10[0] = v14;
            v10[1] = v12;
            v10[5] = v13;
            v10[2] = 1;
            v10[9] = 1;
            DoesItemMatchCondition = GrepDoesItemMatchCondition(a3, (const struct CONDITIONEVALINFO *)v10, v6, v8, v9);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  }
  return DoesItemMatchCondition;
}
