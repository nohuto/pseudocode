/*
 * XREFs of ?GetSymbolicLinkDevice@@YGKPAXPBU_GUID@@PAU_DO_DEVINFO_DATA@@PAPAG@Z @ 0x69CF367D
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

DWORD __userpurge GetSymbolicLinkDevice@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        void *a3,
        const struct _GUID *a4,
        struct _DO_DEVINFO_DATA *a5,
        unsigned __int16 **a6)
{
  DWORD LastError; // esi
  _DWORD *v7; // edi
  int v8; // eax
  int v9; // ebx
  _DWORD *v10; // eax
  unsigned int v11; // ebx
  void *v12; // ecx
  size_t v14; // [esp-Ch] [ebp-40h]
  size_t v15; // [esp-8h] [ebp-3Ch]
  size_t v16; // [esp-8h] [ebp-3Ch]
  int i; // [esp+10h] [ebp-24h] BYREF
  _DWORD v19[7]; // [esp+14h] [ebp-20h] BYREF

  LastError = 0;
  a4->Data1 = 0;
  v7 = 0;
  v19[0] = 28;
  if ( DevObjEnumDeviceInterfaces(a1, a3, &GUID_DEVINTERFACE_USB_HUB, 0, v19) )
  {
    v8 = 0;
    HIDWORD(v15) = a2;
    v9 = 0;
    for ( i = 0; ; v8 = i )
    {
      if ( v8 != v9 )
      {
        v9 = v8;
        _free(v7);
        LODWORD(v14) = v9;
        v10 = _malloc(v14);
        v7 = v10;
        if ( !v10 )
          goto LABEL_12;
        *v10 = 6;
      }
      if ( DevObjGetDeviceInterfaceDetail(a1, v19, v7, v9, &i, 0) )
        break;
      if ( GetLastError() != 122 )
      {
        LastError = GetLastError();
        goto LABEL_14;
      }
    }
    v11 = i - 4;
    LODWORD(v15) = i - 4;
    v12 = _malloc(v15);
    a4->Data1 = (unsigned int)v12;
    if ( !v12 )
    {
LABEL_12:
      LastError = 14;
      goto LABEL_14;
    }
    LODWORD(v16) = v11;
    memcpy(v12, v7 + 1, v16);
    *(_WORD *)(a4->Data1 + 2 * (v11 >> 1) - 2) = 0;
  }
  else
  {
    LastError = GetLastError();
  }
LABEL_14:
  _free(v7);
  return LastError;
}
