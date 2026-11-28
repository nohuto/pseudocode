/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x10358766
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ @ 0x103585D0 (-DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_GetAppStringProperty@@YGJPBGABU_tagpropertykey@@PAPAG@Z @ 0x103586FF (-s_GetAppStringProperty@@YGJPBGABU_tagpropertykey@@PAPAG@Z.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 */

int __usercall s_GetExtensionRegistrationByAppId@<eax>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        struct IExtensionListItem *a3@<esi>)
{
  int Instance; // ebx
  int v5; // edi
  int v6; // eax
  struct IExtensionListItem *v8; // [esp-4h] [ebp-2Ch]
  const struct _tagpropertykey *v9; // [esp+0h] [ebp-28h]
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  unsigned __int16 **v11; // [esp+0h] [ebp-28h]
  unsigned __int16 **v12; // [esp+4h] [ebp-24h]
  void **v13; // [esp+4h] [ebp-24h]
  unsigned int v16; // [esp+10h] [ebp-18h] BYREF
  unsigned int i; // [esp+14h] [ebp-14h]
  LPVOID v18; // [esp+18h] [ebp-10h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-Ch]
  unsigned __int16 v20[2]; // [esp+20h] [ebp-8h] BYREF
  int v21; // [esp+24h] [ebp-4h] BYREF

  *a1 = 0;
  v18 = 0;
  CoTaskMemFree(0);
  s_GetAppStringProperty(a2, (const unsigned __int16 *)&v18, v9, v12);
  *(_DWORD *)v20 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v20);
  Instance = CExtensionList::CreateInstance(
               (const unsigned __int16 *)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               v20,
               v10,
               v13);
  if ( Instance >= 0 )
  {
    v8 = a3;
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)v20 + 12))(
                 *(_DWORD *)(**(_DWORD **)v20 + 12),
                 *(_DWORD *)v20,
                 &v16);
    if ( Instance >= 0 )
    {
      Instance = -2147467259;
      for ( i = 0; i < v16; ++i )
      {
        v21 = 0;
        v5 = *(_DWORD *)v20;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v5 + 16))(
               *(_DWORD *)(*(_DWORD *)v5 + 16),
               v5,
               i,
               &_GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
               &v21) >= 0 )
        {
          pv = 0;
          CoTaskMemFree(0);
          if ( GetAppIdForExtensionListItem(v8, v11) >= 0 )
          {
            v6 = wcscmp((const unsigned __int16 *)pv, (const unsigned __int16 *)a2);
            if ( v6 )
              v6 = v6 < 0 ? -1 : 1;
            if ( !v6 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v21 + 12))(
                           *(_DWORD *)(*(_DWORD *)v21 + 12),
                           v21,
                           a1);
              CoTaskMemFree(pv);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
              break;
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v20);
  CoTaskMemFree(v18);
  return Instance;
}
