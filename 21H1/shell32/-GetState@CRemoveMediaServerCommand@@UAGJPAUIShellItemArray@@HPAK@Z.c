/*
 * XREFs of ?GetState@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A990B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureInitialized@CRemoveMediaServerCommand@@AAEJXZ @ 0x69A9CC3F (-_EnsureInitialized@CRemoveMediaServerCommand@@AAEJXZ.c)
 */

int __stdcall CRemoveMediaServerCommand::GetState(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // ebx
  int ItemAt; // esi
  const wchar_t *bstrVal; // eax
  const wchar_t *v7; // ecx
  bool v8; // cf
  wchar_t v9; // dx
  const struct _GUID *v11; // [esp+0h] [ebp-40h]
  void **v12; // [esp+4h] [ebp-3Ch]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-24h] BYREF
  void *v14[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v15; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  ItemAt = 0;
  *a4 = 1;
  if ( a2 )
  {
    ItemAt = CRemoveMediaServerCommand::_EnsureInitialized((CRemoveMediaServerCommand *)((char *)this - 8));
    if ( ItemAt >= 0 )
    {
      v14[0] = 0;
      v15 = 0;
      ItemAt = IShellItemArray_GetItemAt(
                 0,
                 (int)a2,
                 (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 v14,
                 v11,
                 v12);
      if ( ItemAt >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        LOBYTE(v15) = 1;
        ItemAt = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v14[0] + 52))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 52),
                   v14[0],
                   &PKEY_DeviceDisplay_Category,
                   &pvar);
        if ( ItemAt >= 0 && pvar.vt == 8 )
        {
          bstrVal = pvar.bstrVal;
          v7 = L"Multimedia.DMS";
          while ( 1 )
          {
            v8 = *bstrVal < *v7;
            if ( *bstrVal != *v7 )
              break;
            if ( !*bstrVal )
              goto LABEL_13;
            v9 = bstrVal[1];
            v8 = v9 < v7[1];
            if ( v9 != v7[1] )
              break;
            bstrVal += 2;
            v7 += 2;
            if ( !v9 )
              goto LABEL_13;
          }
          v4 = v8 ? -1 : 1;
LABEL_13:
          if ( !v4 )
            ItemAt = (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, int, unsigned int *))(**((_DWORD **)this + 14) + 28))(
                       *(_DWORD *)(**((_DWORD **)this + 14) + 28),
                       *((_DWORD *)this + 14),
                       a2,
                       a3,
                       a4);
        }
        PropVariantClear(&pvar);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
    }
  }
  return ItemAt;
}
