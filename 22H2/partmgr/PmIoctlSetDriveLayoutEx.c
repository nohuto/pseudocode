/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C001F39C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001F194 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r13
  unsigned int v5; // edx
  _DWORD *v6; // r15
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = (_DWORD *)a2[3];
  v7 = -1;
  v8 = 144LL * (unsigned int)v6[1];
  if ( v8 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  if ( (unsigned int)v8 < 0xFFFFFFD0 )
    v7 = v8 + 48;
  v9 = (unsigned int)v8 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
  if ( (unsigned int)(v8 + 48) >= 0x30 )
  {
    if ( v5 >= v7 )
    {
      KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
      v9 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v6);
      KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
      if ( v9 >= 0 )
      {
        v10 = *(unsigned int *)(v2 + 8);
        if ( (unsigned int)v10 >= v7 )
          v10 = v7;
        a2[7] = v10;
      }
      return (unsigned int)v9;
    }
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v9;
}
