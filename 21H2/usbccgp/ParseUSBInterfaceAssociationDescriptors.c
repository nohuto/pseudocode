/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0007D50
 * Callers:
 *     CreateFunctionList @ 0x1C0025A70 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007B40 (InitializeFunctionAssoc.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     Feature_4239105339__private_IsEnabledDeviceUsage @ 0x1C000F5F0 (Feature_4239105339__private_IsEnabledDeviceUsage.c)
 *     RecordStartFailData @ 0x1C000F984 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C0013D30 (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014588 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int8 *v3; // rbx
  unsigned __int8 v4; // bp
  char v5; // r10
  char v6; // r13
  int v8; // esi
  unsigned __int8 v9; // r8
  unsigned __int64 v10; // r12
  unsigned __int8 *v11; // r9
  unsigned __int8 i; // cl
  __int64 v13; // rax
  unsigned __int8 v14; // r13
  int v15; // edx
  unsigned __int8 v16; // di
  unsigned __int8 v17; // r15
  unsigned __int8 v18; // al
  int v19; // edx
  __int64 v20; // rdi
  __int16 v21; // cx
  unsigned __int8 v22; // al
  unsigned __int8 v23; // cl
  unsigned int v24; // esi
  int v25; // edx
  __int64 v26; // rdx
  unsigned __int8 *j; // rcx
  unsigned __int8 v28; // al
  __int64 v29; // rdi
  __int64 v30; // rax
  int v31; // ebx
  int v32; // ecx
  int v33; // edx
  size_t Size; // [rsp+30h] [rbp-78h]
  PVOID P; // [rsp+40h] [rbp-68h]
  unsigned __int8 *v37; // [rsp+48h] [rbp-60h]
  unsigned __int8 *v38; // [rsp+50h] [rbp-58h]
  unsigned __int8 v39; // [rsp+B0h] [rbp+8h]
  _QWORD *v40; // [rsp+B8h] [rbp+10h]
  __int16 v42; // [rsp+C8h] [rbp+20h]

  v40 = a2;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v42 = 0;
  v5 = 0;
  P = 0LL;
  v6 = 0;
  v8 = 0;
  v9 = v3[4];
  v10 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v11 = v3;
  for ( i = v9; (unsigned __int64)v11 < v10; v11 += v13 )
  {
    if ( v11[1] == 11 )
    {
      LODWORD(a2) = v11[3];
      if ( (unsigned __int8)a2 > i )
      {
        v8 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1376),
            (_DWORD)a2,
            8,
            34,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
            v11[3],
            i);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
        goto LABEL_113;
      }
      ++v6;
      v5 = 1;
      i -= (unsigned __int8)a2;
    }
    v13 = *v11;
    if ( !(_BYTE)v13 )
      break;
  }
  v14 = i + v6;
  if ( !v5 )
    goto LABEL_113;
  if ( v14 > v9 || !v14 || i > v9 )
  {
    v8 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        8,
        35,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
    goto LABEL_113;
  }
  P = (PVOID)ExAllocatePool2(64LL, 88LL * v14, 1130525525LL);
  if ( !P )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 36, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    goto LABEL_113;
  }
  v16 = 0;
  v17 = 0;
  v39 = 0;
  if ( (unsigned __int64)v3 >= v10 )
  {
LABEL_101:
    v32 = v14 - v4;
    v33 = v17;
    if ( v17 == v32 )
    {
      v31 = 0;
      goto LABEL_106;
    }
    v8 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v33) = 2;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        v33,
        8,
        47,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
        v32,
        v17);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
    goto LABEL_113;
  }
  while ( 1 )
  {
    v18 = v3[1];
    v38 = v3;
    if ( v18 == 11 )
      break;
    v21 = v42;
LABEL_38:
    if ( v18 == 4 )
    {
      v22 = v3[3];
      v37 = v3;
      if ( v16 )
      {
        if ( !v22 )
        {
          if ( v3[2] != v21 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v15) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v15,
                8,
                42,
                (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
            }
            LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
            RecordStartFailData(a1, v8, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
            v8 = -1073741668;
            goto LABEL_113;
          }
          v42 = v21 + 1;
          v39 = v16 - 1;
        }
      }
      else if ( !v22 )
      {
        v23 = v3[5];
        if ( v23 == 13 || *(_BYTE *)(a1 + 1372) && v23 == 1 && !v3[7] )
        {
          ++v4;
        }
        else
        {
          v24 = 1;
          if ( (unsigned int)Feature_4239105339__private_IsEnabledDeviceUsage() )
          {
            if ( v4 > v14 || v17 >= v14 - v4 )
            {
              v8 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v25) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1376),
                  v25,
                  8,
                  43,
                  (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
              }
LABEL_53:
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_113;
            }
          }
          else if ( v14 >= v4 && v17 >= v14 - v4 )
          {
            v8 = -1073741668;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v25) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v25,
                8,
                44,
                (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_113;
            }
            goto LABEL_53;
          }
          if ( v3[5] == 1 && v3[6] == 1 && !v3[7] )
          {
            v26 = *v3;
            for ( j = &v3[v26]; (unsigned __int64)(j + 2) < v10; j += *j )
            {
              v28 = j[1];
              if ( v28 == 11 || v28 == 4 && (unsigned __int64)(j + 9) < v10 && !j[3] )
                break;
            }
            if ( (unsigned __int64)(j + 9) < v10 && j[1] == 4 && j[5] == 1 && j[6] == 3 && !j[7] && !j[3] )
            {
              ++v4;
              v24 = 2;
              v3 = &j[*j - v26];
            }
          }
          v29 = (__int64)P + 88 * v17;
          v8 = InitializeFunctionAssoc(a1, v29, v37[2], v24);
          if ( v8 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v15) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v15,
                8,
                45,
                (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
            }
            v31 = 0;
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v8, 0, -1610612731, 1346978099, 0LL, Size);
            goto LABEL_106;
          }
          *(_BYTE *)(v29 + 4) = ++v17;
        }
      }
    }
    v30 = *v38;
    if ( !(_BYTE)v30 || (v3 += v30, (unsigned __int64)v3 >= v10) )
    {
      if ( v39 )
      {
        v8 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v15,
            8,
            46,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
        goto LABEL_113;
      }
      goto LABEL_101;
    }
    v16 = v39;
  }
  if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, a1) )
  {
    v8 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v19, 8, 37, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
    goto LABEL_113;
  }
  if ( (unsigned int)Feature_4239105339__private_IsEnabledDeviceUsage() )
  {
    if ( v4 > v14 || v17 >= v14 - v4 )
    {
      v8 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 38, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
      goto LABEL_26;
    }
  }
  else if ( v14 >= v4 && v17 >= v14 - v4 )
  {
    v8 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 39, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
      goto LABEL_113;
    }
LABEL_26:
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
    goto LABEL_113;
  }
  if ( v16 )
  {
    v8 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 40, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
    goto LABEL_113;
  }
  if ( *(_BYTE *)(a1 + 1372) && v3[4] == 1 && !v3[6] )
  {
    ++v4;
LABEL_36:
    v21 = v3[2];
    v16 = v3[3];
    v18 = v3[1];
    v42 = v21;
    v39 = v16;
    goto LABEL_38;
  }
  v20 = (__int64)P + 88 * v17;
  v8 = InitializeFunctionAssoc(a1, v20, v3[2], v3[3]);
  if ( v8 >= 0 )
  {
    ++v17;
    *(_QWORD *)(v20 + 16) = v3;
    *(_BYTE *)(v20 + 4) = v17;
    goto LABEL_36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 41, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
  }
  v31 = 0;
  LODWORD(Size) = 0;
  RecordStartFailData(a1, v8, 0, -1610612731, 1346978098, 0LL, Size);
LABEL_106:
  if ( v8 >= 0 )
  {
    if ( v14 > v4 )
      v31 = v14 - v4;
    *a3 = v31;
    *v40 = P;
    return (unsigned int)v8;
  }
LABEL_113:
  *a3 = 0;
  *v40 = 0LL;
  if ( P )
    CleanFunctionList(P);
  return (unsigned int)v8;
}
