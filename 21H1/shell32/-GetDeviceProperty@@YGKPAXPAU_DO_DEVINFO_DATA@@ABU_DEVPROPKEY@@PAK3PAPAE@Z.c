/*
 * XREFs of ?GetDeviceProperty@@YGKPAXPAU_DO_DEVINFO_DATA@@ABU_DEVPROPKEY@@PAK3PAPAE@Z @ 0x69CF3536
 * Callers:
 *     ?GetParentDevice@@YGKPAXPAU_DO_DEVINFO_DATA@@1@Z @ 0x69CF35D2 (-GetParentDevice@@YGKPAXPAU_DO_DEVINFO_DATA@@1@Z.c)
 * Callees:
 *     <none>
 */

DWORD __userpurge GetDeviceProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        struct _DO_DEVINFO_DATA *a4,
        const struct _DEVPROPKEY *a5,
        unsigned int *a6,
        unsigned int *a7,
        unsigned __int8 **a8)
{
  DWORD LastError; // esi
  unsigned int v9; // eax
  void *v10; // edi
  unsigned int v11; // ebx
  size_t v13; // [esp-8h] [ebp-20h]
  size_t Size; // [esp+14h] [ebp-4h] BYREF

  LastError = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  LODWORD(Size) = 0;
  *(_DWORD *)a4 = 0;
  while ( 1 )
  {
    if ( v9 != v11 )
    {
      v11 = v9;
      _free(v10);
      LODWORD(v13) = Size;
      v10 = _malloc(v13);
      if ( !v10 )
      {
        LastError = 14;
        goto LABEL_11;
      }
    }
    if ( DevObjGetDeviceProperty(a2, a1, &DEVPKEY_Device_Parent, a4, v10, v11, &Size, 0) )
      break;
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      goto LABEL_10;
    }
    v9 = Size;
  }
  *a6 = (unsigned int)v10;
  a5->fmtid.Data1 = v11;
LABEL_10:
  if ( !LastError )
    return LastError;
LABEL_11:
  _free(v10);
  return LastError;
}
