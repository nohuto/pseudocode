/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0025F80
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C00105CC (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001D7A4 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000E0CC (RtlULongLongMult.c)
 *     PmSendDeviceControl @ 0x1C0021654 (PmSendDeviceControl.c)
 *     PmGetDriveGeometry @ 0x1C0021740 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  ULONGLONG v5; // rsi
  char v8; // r12
  __int64 v9; // rdi
  NTSTATUS DriveGeometry; // ebx
  BOOLEAN v11; // al
  __int64 v12; // r10
  unsigned int v13; // r9d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned __int64 v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  char v27; // al
  unsigned int v28; // eax
  int v29; // ecx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-31h]
  ULONGLONG v32; // [rsp+48h] [rbp-29h]
  ULONGLONG v33; // [rsp+50h] [rbp-21h] BYREF
  __int64 v34; // [rsp+58h] [rbp-19h]
  ULONGLONG *pullResult; // [rsp+60h] [rbp-11h]
  __int128 v36; // [rsp+68h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+78h] [rbp+7h]

  ullMultiplier = 0LL;
  v5 = 0LL;
  v34 = *((_QWORD *)a1 + 23);
  pullResult = a4;
  ullMultiplicand = 0LL;
  *a3 = 0;
  v8 = 0;
  v9 = *((_QWORD *)a1 + 3);
  DriveGeometry = 0;
  v36 = 0LL;
  HIDWORD(v32) = 0;
  v33 = 0LL;
  v11 = IoIs32bitProcess(a1);
  v12 = v34;
  v13 = *(_DWORD *)(v34 + 16);
  if ( v11 )
  {
    v14 = 48LL;
    v15 = a2 != 0 ? 44 : 48;
    if ( v13 < v15 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v9 + 6);
      v14 = 28LL;
    }
    else
    {
      v16 = *(_DWORD *)(v9 + 8);
      v15 = v16 + 48;
    }
  }
  else
  {
    v14 = 56LL;
    if ( v13 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v9 + 6);
      v15 = 56;
      v14 = 36LL;
    }
    else
    {
      v16 = *(_DWORD *)(v9 + 8);
      v15 = v16 + 56;
    }
  }
  if ( v13 < v15 )
    return (unsigned int)-1073741811;
  v17 = *(unsigned __int8 *)(v14 + v9);
  if ( v17 > 0x53 )
  {
    v19 = v17 - 127;
    if ( !v19 )
    {
      if ( v16 < 0x20 )
        return (unsigned int)-1073741811;
      v28 = *(unsigned __int8 *)(v14 + v9 + 9);
      if ( (unsigned __int8)v28 <= 0xEu )
      {
        v29 = 30928;
        if ( _bittest(&v29, v28) )
        {
          HIBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 12);
          BYTE6(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 13);
          BYTE5(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 14);
          BYTE4(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 15);
          BYTE3(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 16);
          BYTE2(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 17);
          BYTE1(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 18);
          LOBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 19);
          BYTE3(v32) = *(_BYTE *)(v14 + v9 + 28);
          BYTE2(v32) = *(_BYTE *)(v14 + v9 + 29);
          BYTE1(v32) = *(_BYTE *)(v14 + v9 + 30);
          LOBYTE(v32) = *(_BYTE *)(v14 + v9 + 31);
          v5 = v32;
          *a3 = 1;
        }
      }
      goto LABEL_60;
    }
    v20 = v19 - 1;
    if ( !v20 )
      return (unsigned int)-1073741808;
    v21 = v20 - 3;
    if ( v21 )
    {
      v22 = v21 - 7;
      if ( v22 && (v23 = v22 - 4) != 0 && (v24 = v23 - 5) != 0 )
      {
        v25 = v24 - 12;
        if ( !v25 )
        {
          if ( v16 < 0x10 )
            return (unsigned int)-1073741811;
          if ( (*(_BYTE *)(v14 + v9 + 1) & 0x1F) == 0x11 )
          {
            v8 = 1;
            HIBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 2);
            BYTE6(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 3);
            BYTE5(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 4);
            BYTE4(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 5);
            BYTE3(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 6);
            BYTE2(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 7);
            BYTE1(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 8);
            LOBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 9);
            v5 = *(unsigned __int8 *)(v14 + v9 + 13) | ((unsigned __int64)*(unsigned __int8 *)(v14 + v9 + 12) << 8);
            *a3 = 1;
          }
          goto LABEL_60;
        }
        v26 = v25 - 11;
        if ( v26 && v26 != 4 )
        {
LABEL_60:
          if ( !*a3 )
            return (unsigned int)DriveGeometry;
          goto LABEL_61;
        }
        if ( v16 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 2);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 3);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 4);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 5);
        BYTE3(v32) = *(_BYTE *)(v14 + v9 + 6);
        BYTE2(v32) = *(_BYTE *)(v14 + v9 + 7);
        BYTE1(v32) = *(_BYTE *)(v14 + v9 + 8);
        v27 = *(_BYTE *)(v14 + v9 + 9);
      }
      else
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 2);
        BYTE6(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 3);
        BYTE5(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 4);
        BYTE4(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 5);
        BYTE3(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 6);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 7);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 8);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v14 + v9 + 9);
        BYTE3(v32) = *(_BYTE *)(v14 + v9 + 10);
        BYTE2(v32) = *(_BYTE *)(v14 + v9 + 11);
        BYTE1(v32) = *(_BYTE *)(v14 + v9 + 12);
        v27 = *(_BYTE *)(v14 + v9 + 13);
      }
      LOBYTE(v32) = v27;
      v5 = v32;
      *a3 = 1;
      goto LABEL_61;
    }
    if ( v16 < 0x10 )
      return (unsigned int)-1073741811;
    if ( (*(_BYTE *)(v14 + v9 + 1) & 0x1F) != 0x11 )
      return (unsigned int)DriveGeometry;
  }
  else
  {
    if ( v17 == 83 )
      goto LABEL_31;
    if ( v17 <= 0x3A )
    {
      if ( v17 != 58 )
      {
        if ( v17 == 10 )
        {
          if ( v16 < 6 )
            return (unsigned int)-1073741811;
          v5 = *(unsigned __int8 *)(v14 + v9 + 4);
          v18 = *(unsigned __int8 *)(v14 + v9 + 3) | ((*(unsigned __int8 *)(v14 + v9 + 2) | ((unsigned __int64)(*(_BYTE *)(v14 + v9 + 1) & 0x1F) << 8)) << 8);
          goto LABEL_23;
        }
        if ( v17 != 24 )
        {
          if ( v17 != 42 && v17 != 46 )
            goto LABEL_60;
          goto LABEL_31;
        }
      }
      return (unsigned int)-1073741808;
    }
    if ( v17 == 63 )
    {
      v8 = 1;
      goto LABEL_31;
    }
    if ( v17 == 65 )
    {
LABEL_31:
      if ( v16 < 0xA )
        return (unsigned int)-1073741811;
      v18 = *(unsigned __int8 *)(v14 + v9 + 5) | (unsigned __int64)((*(unsigned __int8 *)(v14 + v9 + 4) | ((*(unsigned __int8 *)(v14 + v9 + 3) | (*(unsigned __int8 *)(v14 + v9 + 2) << 8)) << 8)) << 8);
      v5 = *(unsigned __int8 *)(v14 + v9 + 8) | ((unsigned __int64)*(unsigned __int8 *)(v14 + v9 + 7) << 8);
LABEL_23:
      ullMultiplicand = v18;
      *a3 = 1;
      goto LABEL_61;
    }
    if ( v17 != 66 )
    {
      if ( v17 <= 0x4F || v17 > 0x51 )
        goto LABEL_60;
      goto LABEL_31;
    }
  }
  if ( v16 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v34 + 40), 0x7405Cu, 0LL, 0, &v33, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v5 = v33;
  v8 = 1;
  v12 = v34;
  *a3 = 1;
LABEL_61:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v12 + 40), &v36);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(ullMultiplicand, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v8 )
        *a5 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, HIDWORD(ullMultiplier), a5);
    }
  }
  return (unsigned int)DriveGeometry;
}
