/*
 * XREFs of ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F
 * Callers:
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _LocalFree@4 @ 0x6997CF7B (_LocalFree@4.c)
 *     _CompareStringOrdinal@20 @ 0x6997D181 (_CompareStringOrdinal@20.c)
 *     ??$NextObject@UIPropertyStore@@@@YGJPAUIEnumUnknown@@PAPAUIPropertyStore@@@Z @ 0x69B4871A (--$NextObject@UIPropertyStore@@@@YGJPAUIEnumUnknown@@PAPAUIPropertyStore@@@Z.c)
 *     ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F (-GetConnectedSid@@YGJPAPAG@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC (-_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z.c)
 */

HRESULT __userpurge GetPropStoreForConnectedUser@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HLOCAL v4; // ebx
  int ConnectedSid; // eax
  HRESULT v6; // edi
  const WCHAR *v7; // ebx
  struct IIdentityStore *v9; // [esp+12h] [ebp-28h]
  unsigned __int16 **v10; // [esp+16h] [ebp-24h]
  char v11; // [esp+25h] [ebp-15h]
  LPCWCH lpString1; // [esp+26h] [ebp-14h] BYREF
  LPCWCH lpString2; // [esp+2Ah] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+2Eh] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+32h] [ebp-8h] BYREF
  void *v16; // [esp+36h] [ebp-4h] BYREF

  v4 = 0;
  *(_DWORD *)a2 = 0;
  lpString2 = a1;
  hMem = 0;
  if ( a1
    || (ConnectedSid = GetConnectedSid(&hMem), v4 = hMem, v6 = ConnectedSid, lpString2 = (LPCWCH)hMem, ConnectedSid >= 0) )
  {
    v6 = CoCreateInstance(
           &_GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
           0,
           1u,
           &_GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
           &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 28))(
             *(_DWORD *)(*(_DWORD *)ppv + 28),
             ppv,
             0,
             0,
             0,
             &v16);
      if ( v6 >= 0 )
      {
        v7 = lpString2;
        v6 = -2147467259;
        v11 = 0;
        do
        {
          if ( NextObject<IPropertyStore>(v16, &lpString2) )
            break;
          lpString1 = 0;
          if ( _GetConnectedSidFromPropertyStore((int)ppv, (int)lpString2, (LPWSTR *)&lpString1, v9, v10) >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, v7, -1, 1) == 2 )
            {
              v6 = (**(int (__thiscall ***)(_DWORD, LPCWCH, GUID *, const unsigned __int16 *))lpString2)(
                     **(_DWORD **)lpString2,
                     lpString2,
                     &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     a2);
              v11 = 1;
            }
            LocalFree((HLOCAL)lpString1);
          }
          (*(void (__thiscall **)(_DWORD, LPCWCH))(*(_DWORD *)lpString2 + 8))(
            *(_DWORD *)(*(_DWORD *)lpString2 + 8),
            lpString2);
        }
        while ( !v11 );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        v4 = hMem;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  LocalFree(v4);
  return v6;
}
