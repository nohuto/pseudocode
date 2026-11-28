/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0027180
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C001162C (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001E934 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B9B0 (__security_check_cookie.c)
 *     Feature_3916063032__private_IsEnabledDeviceUsage @ 0x1C000BA64 (Feature_3916063032__private_IsEnabledDeviceUsage.c)
 *     RtlULongLongMult @ 0x1C000F10C (RtlULongLongMult.c)
 *     PmSendDeviceControl @ 0x1C0022834 (PmSendDeviceControl.c)
 *     PmGetDriveGeometry @ 0x1C0022920 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  __int64 v5; // rdi
  ULONGLONG v6; // r12
  int DriveGeometry; // ebx
  __int64 v10; // rsi
  BOOLEAN v11; // al
  unsigned int v12; // ecx
  __int64 v13; // rdi
  unsigned int v14; // r15d
  unsigned int v15; // r14d
  __int64 v16; // rax
  unsigned int v17; // ecx
  char v18; // di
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
  char v31; // [rsp+40h] [rbp-41h]
  unsigned __int64 ullMultiplicand; // [rsp+48h] [rbp-39h]
  ULONGLONG v33; // [rsp+50h] [rbp-31h]
  __int64 v34; // [rsp+58h] [rbp-29h]
  ULONGLONG v35; // [rsp+60h] [rbp-21h] BYREF
  ULONGLONG *v36; // [rsp+68h] [rbp-19h]
  ULONGLONG *pullResult; // [rsp+70h] [rbp-11h]
  __int128 v38; // [rsp+78h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+88h] [rbp+7h]

  v5 = *((_QWORD *)a1 + 23);
  v6 = 0LL;
  v36 = a5;
  pullResult = a4;
  v31 = 0;
  v34 = v5;
  ullMultiplicand = 0LL;
  DriveGeometry = 0;
  *a3 = 0;
  v10 = *((_QWORD *)a1 + 3);
  v38 = 0LL;
  ullMultiplier = 0LL;
  HIDWORD(v33) = 0;
  v35 = 0LL;
  v11 = IoIs32bitProcess(a1);
  v12 = *(_DWORD *)(v5 + 16);
  if ( v11 )
  {
    v13 = 48LL;
    v14 = a2 != 0 ? 44 : 48;
    if ( v12 < v14 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v10 + 6);
      if ( (unsigned int)Feature_3916063032__private_IsEnabledDeviceUsage() && v15 > 0x10 )
        return (unsigned int)-1073741811;
      v13 = 28LL;
    }
    else
    {
      v15 = *(_DWORD *)(v10 + 8);
      if ( (unsigned int)Feature_3916063032__private_IsEnabledDeviceUsage() && v15 - 1 > 0xFFFFFFCE )
        return (unsigned int)-1073741811;
      v14 = v15 + 48;
    }
  }
  else
  {
    v13 = 56LL;
    if ( v12 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v10 + 6);
      if ( (unsigned int)Feature_3916063032__private_IsEnabledDeviceUsage() && v15 > 0x10 )
        return (unsigned int)-1073741811;
      v14 = 56;
      v13 = 36LL;
    }
    else
    {
      v15 = *(_DWORD *)(v10 + 8);
      if ( (unsigned int)Feature_3916063032__private_IsEnabledDeviceUsage() && v15 - 1 > 0xFFFFFFC6 )
        return (unsigned int)-1073741811;
      v14 = v15 + 56;
    }
  }
  v16 = v34;
  if ( *(_DWORD *)(v34 + 16) < v14 )
    return (unsigned int)-1073741811;
  v17 = *(unsigned __int8 *)(v13 + v10);
  if ( v17 > 0x53 )
  {
    v19 = v17 - 127;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( !v20 )
        return (unsigned int)-1073741808;
      v21 = v20 - 3;
      if ( !v21 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (*(_BYTE *)(v13 + v10 + 1) & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        v16 = v34;
        goto LABEL_59;
      }
      v22 = v21 - 7;
      if ( !v22 || (v23 = v22 - 4) == 0 || (v24 = v23 - 5) == 0 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 2);
        BYTE6(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 3);
        BYTE5(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 4);
        BYTE4(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 5);
        BYTE3(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 6);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 7);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 8);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 9);
        BYTE3(v33) = *(_BYTE *)(v13 + v10 + 10);
        BYTE2(v33) = *(_BYTE *)(v13 + v10 + 11);
        BYTE1(v33) = *(_BYTE *)(v13 + v10 + 12);
        v27 = *(_BYTE *)(v13 + v10 + 13);
        goto LABEL_50;
      }
      v25 = v24 - 12;
      if ( v25 )
      {
        v26 = v25 - 11;
        if ( v26 && v26 != 4 )
          goto LABEL_68;
        if ( v15 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 2);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 3);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 4);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 5);
        BYTE3(v33) = *(_BYTE *)(v13 + v10 + 6);
        BYTE2(v33) = *(_BYTE *)(v13 + v10 + 7);
        BYTE1(v33) = *(_BYTE *)(v13 + v10 + 8);
        v27 = *(_BYTE *)(v13 + v10 + 9);
LABEL_50:
        LOBYTE(v33) = v27;
        v6 = v33;
LABEL_30:
        *a3 = 1;
        v18 = 0;
        goto LABEL_70;
      }
      if ( v15 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (*(_BYTE *)(v13 + v10 + 1) & 0x1F) != 0x11 )
        goto LABEL_68;
      HIBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 2);
      BYTE6(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 3);
      BYTE5(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 4);
      BYTE4(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 5);
      BYTE3(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 6);
      BYTE2(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 7);
      BYTE1(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 8);
      LOBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 9);
      v6 = *(unsigned __int8 *)(v13 + v10 + 13) | ((unsigned __int64)*(unsigned __int8 *)(v13 + v10 + 12) << 8);
      v31 = 1;
    }
    else
    {
      if ( v15 < 0x20 )
        return (unsigned int)-1073741811;
      v28 = *(unsigned __int8 *)(v13 + v10 + 9);
      if ( (unsigned __int8)v28 > 0xEu )
        goto LABEL_68;
      v29 = 30928;
      if ( !_bittest(&v29, v28) )
        goto LABEL_68;
      HIBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 12);
      BYTE6(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 13);
      BYTE5(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 14);
      BYTE4(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 15);
      BYTE3(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 16);
      BYTE2(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 17);
      BYTE1(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 18);
      LOBYTE(ullMultiplicand) = *(_BYTE *)(v13 + v10 + 19);
      BYTE3(v33) = *(_BYTE *)(v13 + v10 + 28);
      BYTE2(v33) = *(_BYTE *)(v13 + v10 + 29);
      BYTE1(v33) = *(_BYTE *)(v13 + v10 + 30);
      LOBYTE(v33) = *(_BYTE *)(v13 + v10 + 31);
      v6 = v33;
    }
    *a3 = 1;
    goto LABEL_68;
  }
  if ( v17 == 83 )
    goto LABEL_37;
  if ( v17 <= 0x3A )
  {
    if ( v17 == 58 )
      return (unsigned int)-1073741808;
    if ( v17 != 10 )
    {
      if ( v17 != 24 )
      {
        if ( ((v17 - 42) & 0xFFFFFFFB) != 0 )
          goto LABEL_68;
        goto LABEL_37;
      }
      return (unsigned int)-1073741808;
    }
    if ( v15 < 6 )
      return (unsigned int)-1073741811;
    v6 = *(unsigned __int8 *)(v13 + v10 + 4);
    ullMultiplicand = *(unsigned __int8 *)(v13 + v10 + 3) | ((*(unsigned __int8 *)(v13 + v10 + 2) | ((unsigned __int64)(*(_BYTE *)(v13 + v10 + 1) & 0x1F) << 8)) << 8);
    goto LABEL_30;
  }
  if ( v17 == 63 )
  {
    v31 = 1;
    goto LABEL_37;
  }
  if ( v17 == 65 )
  {
LABEL_37:
    if ( v15 < 0xA )
      return (unsigned int)-1073741811;
    v6 = *(unsigned __int8 *)(v13 + v10 + 8) | ((unsigned __int64)*(unsigned __int8 *)(v13 + v10 + 7) << 8);
    ullMultiplicand = *(unsigned __int8 *)(v13 + v10 + 5) | (unsigned __int64)((*(unsigned __int8 *)(v13 + v10 + 4) | ((*(unsigned __int8 *)(v13 + v10 + 3) | (*(unsigned __int8 *)(v13 + v10 + 2) << 8)) << 8)) << 8);
    *a3 = 1;
    goto LABEL_69;
  }
  if ( v17 != 66 )
  {
    if ( v17 - 80 <= 1 )
      goto LABEL_37;
LABEL_68:
    if ( !*a3 )
      return (unsigned int)DriveGeometry;
LABEL_69:
    v18 = v31;
    goto LABEL_70;
  }
LABEL_59:
  if ( v15 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v16 + 40), 0x7405Cu, 0LL, 0, &v35, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v6 = v35;
  v18 = 1;
  *a3 = 1;
LABEL_70:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v34 + 40), &v38);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(ullMultiplicand, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v18 )
        *v36 = v6;
      else
        return (unsigned int)RtlULongLongMult(v6, HIDWORD(ullMultiplier), v36);
    }
  }
  return (unsigned int)DriveGeometry;
}
