/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z @ 0x103EA426
 * Callers:
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge GetRowPropertyStoreFromRowsetLocate@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IRowsetLocate *a3,
        _DWORD *a4,
        bool *a5,
        struct IPropertyStore **a6)
{
  _DWORD *v7; // esi
  int v8; // eax
  int v9; // edi
  int v11; // [esp+Ch] [ebp-14h] BYREF
  int *v12; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  char v15; // [esp+1Fh] [ebp-1h] BYREF

  v15 = 1;
  LOBYTE(a3->lpVtbl) = 0;
  *a4 = 0;
  v7 = *a2;
  v12 = &v13;
  v8 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, _DWORD, int, char *, int, int, int *, int **))v7[9])(
         v7[9],
         a2,
         0,
         0,
         1,
         &v15,
         a1,
         1,
         &v11,
         &v12);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    LOBYTE(a3->lpVtbl) = 0;
  }
  else if ( v8 >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v9 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
           **a2,
           a2,
           &_GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
           &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, GUID *, _DWORD *))(*(_DWORD *)v14 + 12))(
             *(_DWORD *)(*(_DWORD *)v14 + 12),
             v14,
             0,
             v13,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
      if ( v9 >= 0 )
        LOBYTE(a3->lpVtbl) = 1;
    }
    ((void (__thiscall *)(_DWORD, _DWORD **, int, int *, _DWORD, _DWORD, _DWORD))(*a2)[6])(
      (*a2)[6],
      a2,
      v11,
      &v13,
      0,
      0,
      0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  return v9;
}
