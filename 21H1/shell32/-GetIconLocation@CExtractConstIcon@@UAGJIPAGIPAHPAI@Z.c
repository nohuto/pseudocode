/*
 * XREFs of ?GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z @ 0x69CB1530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_CopyIconLocation@CExtractConstIcon@@AAEJPAGIHPAHPAI@Z @ 0x69CB1960 (-_CopyIconLocation@CExtractConstIcon@@AAEJPAGIHPAHPAI@Z.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AAEJPAUIShellItem2@@PAG@Z @ 0x69CB19D2 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AAEJPAUIShellItem2@@PAG@Z.c)
 */

int __userpurge CExtractConstIcon::GetIconLocation@<eax>(
        const unsigned __int16 *a1@<ebx>,
        int a2@<edi>,
        unsigned int a3@<esi>,
        CExtractConstIcon *this,
        char a5,
        unsigned __int16 *a6,
        unsigned int a7,
        int *a8,
        unsigned int *a9)
{
  char v9; // bl
  int v10; // eax
  int v11; // ebx
  HRESULT String; // ebx
  signed int v13; // esi
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  void *v18; // [esp+10h] [ebp-4h] BYREF

  if ( a6 && a8 && a9 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1084));
    v9 = a5;
    if ( (a5 & 0x40) != 0 )
    {
      v10 = CExtractConstIcon::_CopyIconLocation(this, a6, a7, 1, a8, a9);
LABEL_24:
      v13 = v10;
LABEL_25:
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1084));
      return v13;
    }
    if ( !*((_DWORD *)this + 269) )
      goto LABEL_23;
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 269), &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
      goto LABEL_21;
    v11 = a5 & 0x20;
    if ( (*(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, int, int, GUID *, void **, int))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           &PKEY_IconPath,
           1,
           v11 != 0 ? 8 : 0,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v18,
           a2) >= 0 )
    {
      String = IPropertyStore_GetString(v18, (unsigned int)&PKEY_IconPath, (PWSTR *)&pv);
      if ( String >= 0 )
      {
        String = StringCchCopyW(260, (char *)this + 548, (unsigned __int16 *)pv, a3, a1);
        if ( String >= 0 )
        {
          *((_DWORD *)this + 268) = PathParseIconLocationW((LPWSTR)this + 274);
          Pidl_Set((volatile __int32 *)this + 269, 0);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      if ( String >= 0 )
      {
LABEL_19:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        if ( String < 0 )
        {
          v9 = a5;
LABEL_21:
          v13 = CExtractConstIcon::_CopyIconLocation(this, a6, a7, 1, a8, a9);
          if ( v13 >= 0 )
            v13 = (v9 & 0x20) != 0 ? 0x8000000A : 0;
          goto LABEL_25;
        }
LABEL_23:
        v10 = CExtractConstIcon::_CopyIconLocation(this, a6, a7, 0, a8, a9);
        goto LABEL_24;
      }
      v11 = a5 & 0x20;
    }
    String = (*(int (__thiscall **)(_DWORD, void *, int *, int, int, GUID *, void **))(*(_DWORD *)ppv + 40))(
               *(_DWORD *)(*(_DWORD *)ppv + 40),
               ppv,
               PKEY_IconSecondaryStreamName,
               1,
               v11 != 0 ? 8 : 0,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v18);
    if ( String >= 0 )
    {
      String = IPropertyStore_GetString(v18, (unsigned int)PKEY_IconSecondaryStreamName, (PWSTR *)&pv);
      if ( String >= 0 )
      {
        String = CExtractConstIcon::_TryGetIconPathWithStreamName(
                   this,
                   (struct IShellItem2 *)ppv,
                   (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
    goto LABEL_19;
  }
  return -2147024809;
}
