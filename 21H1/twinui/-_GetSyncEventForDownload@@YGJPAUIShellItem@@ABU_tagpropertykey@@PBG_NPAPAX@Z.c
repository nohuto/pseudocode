/*
 * XREFs of ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555
 * Callers:
 *     ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820 (-GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IPropertyStore_GetString@12 @ 0x103CEA5D (_IPropertyStore_GetString@12.c)
 *     ?CreateSyncEventName@@YGJPBG0PAPAG@Z @ 0x103D74B3 (-CreateSyncEventName@@YGJPBG0PAPAG@Z.c)
 */

int __userpurge _GetSyncEventForDownload@<eax>(
        const void *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        const struct _tagpropertykey *a4,
        unsigned __int16 *a5,
        bool a6,
        void **a7)
{
  int String; // esi
  int v10; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v13; // sf
  const unsigned __int16 *v15; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-38h]
  LPVOID pv; // [esp+14h] [ebp-28h] BYREF
  LPCWSTR lpName; // [esp+18h] [ebp-24h] BYREF
  int v19; // [esp+1Ch] [ebp-20h] BYREF
  int v20; // [esp+20h] [ebp-1Ch] BYREF
  _BYTE v21[20]; // [esp+24h] [ebp-18h] BYREF

  v19 = 0;
  *(_DWORD *)a5 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  String = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v19);
  if ( String >= 0 )
  {
    v20 = 0;
    qmemcpy(v21, a1, sizeof(v21));
    v10 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    String = (*(int (__thiscall **)(_DWORD, int, _BYTE *, int, _DWORD, GUID *, int *))(*(_DWORD *)v10 + 40))(
               *(_DWORD *)(*(_DWORD *)v10 + 40),
               v10,
               v21,
               1,
               0,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v20);
    if ( String >= 0 )
    {
      pv = 0;
      CoTaskMemFree(0);
      String = IPropertyStore_GetString(v20, (int)a1, (PWSTR *)&pv);
      if ( String >= 0 )
      {
        lpName = 0;
        CoTaskMemFree(0);
        String = CreateSyncEventName((int)a3, (int)pv, (unsigned __int16 **)&lpName, v15, v16);
        if ( String >= 0 )
        {
          EventW = CreateEventW(0, 1, (unsigned __int8)a4 != 1, lpName);
          *(_DWORD *)a5 = EventW;
          if ( EventW == (HANDLE)-1 )
          {
            LastError = GetLastError();
            String = LastError;
            v13 = LastError < 0;
            if ( LastError > 0 )
            {
              String = (unsigned __int16)LastError | 0x80070000;
              v13 = 1;
            }
            if ( !v13 )
              String = -2147467259;
          }
          else
          {
            String = 0;
          }
        }
        CoTaskMemFree((LPVOID)lpName);
      }
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return String;
}
