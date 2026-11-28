/*
 * XREFs of ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B20
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0002804 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C00046A0 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000DFC8 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001C804 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlQueryProperty @ 0x1C001CBD4 (PmIoctlQueryProperty.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001CFAC (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001D470 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001D51C (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlDsm @ 0x1C001D6B0 (PmIoctlDsm.c)
 *     PmIoctlRedirect @ 0x1C001D7A4 (PmIoctlRedirect.c)
 *     PmIoctlPerformance @ 0x1C001D870 (PmIoctlPerformance.c)
 *     PmIoctlQueryDeviceState @ 0x1C001DF7C (PmIoctlQueryDeviceState.c)
 *     PmEtwControlComplete @ 0x1C001E60C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001E684 (PmEtwControlStart.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001EF7C (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001F134 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlUpdateProperties @ 0x1C001F1F0 (PmIoctlUpdateProperties.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001F254 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001F39C (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001F768 (PmIoctlCreateDisk.c)
 *     PmIoctlGetClusterInfo @ 0x1C0022C14 (PmIoctlGetClusterInfo.c)
 *     PmIoctlIsWritable @ 0x1C0022CC0 (PmIoctlIsWritable.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0025654 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlGetDriveLayout @ 0x1C0025820 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C002599C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0025A88 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0025BD8 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0025D4C (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0025E70 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformanceOff @ 0x1C0026414 (PmIoctlPerformanceOff.c)
 *     PmIoctlQueryDiskSignature @ 0x1C0026454 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C0026514 (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C002658C (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0026608 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0026720 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C00269E0 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0026A8C (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0026B70 (PmIoctlUpdateDriveSize.c)
 */

__int64 __fastcall PmFilterDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  unsigned __int32 v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int IsWritable; // eax
  NTSTATUS Property; // eax
  unsigned int v15; // edi
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(v3 + 24);
    if ( v8 == 2954240 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
LABEL_16:
      v15 = Property;
LABEL_17:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
      return v15;
    }
    if ( v8 < 0x7C219 || v8 >= 0x2D1400 )
    {
      if ( v8 <= 0x7C010 )
      {
        if ( v8 == 507920 )
        {
          IsWritable = PmIoctlSetDriveLayout(a1, a2);
          goto LABEL_29;
        }
        if ( v8 <= 0x70060 )
        {
          if ( v8 == 458848 )
          {
            IsWritable = PmIoctlPerformanceOff(a1);
            goto LABEL_29;
          }
          if ( v8 <= 0x4D048 )
          {
            if ( v8 == 315464
              || (v29 = v8 - 315396) == 0
              || (v30 = v29 - 16) == 0
              || (v31 = v30 - 24) == 0
              || (v32 = v31 - 4) == 0
              || v32 == 20 )
            {
              Property = PmIoctlRedirect(a1, a2);
              goto LABEL_16;
            }
          }
          else
          {
            v20 = v8 - 458784;
            if ( !v20 )
            {
              IsWritable = PmIoctlPerformance(a1, a2);
              goto LABEL_29;
            }
            v21 = v20 - 4;
            if ( !v21 )
            {
              IsWritable = PmIoctlIsWritable(a1, a2);
              goto LABEL_29;
            }
            v22 = v21 - 36;
            if ( !v22 )
            {
              IsWritable = PmIoctlGetPartitionInfoEx(a1, a2);
              goto LABEL_29;
            }
            if ( v22 == 8 )
            {
              IsWritable = PmIoctlGetDriveLayoutEx(a1, a2);
              goto LABEL_29;
            }
          }
        }
        else
        {
          if ( v8 == 459300 )
          {
            IsWritable = PmIoctlGetPerformanceInfo(a1, a2);
            goto LABEL_29;
          }
          if ( v8 > 0x70224 )
          {
            v25 = v8 - 475140;
            if ( !v25 )
            {
              IsWritable = PmIoctlGetPartitionInfo(a1, a2);
              goto LABEL_29;
            }
            v26 = v25 - 8;
            if ( !v26 )
            {
              IsWritable = PmIoctlGetDriveLayout(a1, a2);
              goto LABEL_29;
            }
            v27 = v26 - 508;
            if ( !v27 )
            {
              IsWritable = PmIoctlGetSnapshotInfo(a1, a2);
              goto LABEL_29;
            }
            if ( v27 == 20 )
            {
              Property = PmIoctlAreVolumesReady(a1, a2);
              goto LABEL_16;
            }
          }
          else
          {
            v9 = v8 - 458912;
            if ( !v9 )
            {
              IsWritable = PmIoctlGetDriveGeometryEx(a1, a2);
              goto LABEL_29;
            }
            v10 = v9 - 80;
            if ( !v10 )
            {
              IsWritable = PmIoctlGetDiskAttributes(a1, a2);
              goto LABEL_29;
            }
            v11 = v10 - 8;
            if ( !v11 )
            {
              IsWritable = PmIoctlIsClustered((__int64)a1, a2, 0);
              goto LABEL_29;
            }
            v12 = v11 - 72;
            if ( !v12 )
            {
              IsWritable = PmIoctlUpdateProperties(a1);
              goto LABEL_29;
            }
            if ( v12 == 212 )
            {
              IsWritable = PmIoctlGetClusterInfo(a1, a2);
LABEL_29:
              v15 = IsWritable;
LABEL_30:
              *((_DWORD *)a2 + 12) = v15;
              IofCompleteRequest(a2, 0);
              goto LABEL_17;
            }
          }
        }
        goto LABEL_27;
      }
      if ( v8 > 0x2D9404 )
      {
        if ( v8 > 0x70C018 )
        {
          v34 = v8 - 7389212;
          if ( !v34 )
          {
            IsWritable = PmIoctlReauctionDisk(a1);
            goto LABEL_29;
          }
          v35 = v34 - 4;
          if ( !v35 )
          {
            IsWritable = PmIoctlCreateSpacesMetadata(a1, a2);
            goto LABEL_29;
          }
          v40 = v35 - 4;
          if ( !v40 )
          {
            IsWritable = PmIoctlDeleteSpacesMetadata(a1);
            goto LABEL_29;
          }
          if ( v40 == 12 )
          {
            IsWritable = PmIoctlStitchPartition(a1, a2);
            goto LABEL_29;
          }
        }
        else
        {
          if ( v8 == 7389208 )
          {
            IsWritable = PmIoctlResetReliabilityInfo(a1);
            goto LABEL_29;
          }
          v23 = v8 - 5636144;
          if ( !v23 )
          {
            IsWritable = PmIoctlIsClustered((__int64)a1, a2, 1);
            goto LABEL_29;
          }
          v24 = v23 - 1703904;
          if ( !v24 )
          {
            IsWritable = PmIoctlQueryDeviceState(a1, a2);
            goto LABEL_29;
          }
          v28 = v24 - 4;
          if ( !v28 )
          {
            IsWritable = PmIoctlGetReliabilityInfo(a1, a2);
            goto LABEL_29;
          }
          if ( v28 == 16372 )
          {
            IsWritable = PmIoctlQueryDiskSignature(a1, a2);
            goto LABEL_29;
          }
        }
        goto LABEL_27;
      }
      if ( v8 == 2987012 )
      {
        Property = PmIoctlDsm(a1, a2);
        goto LABEL_16;
      }
      if ( v8 <= 0x7C0F4 )
      {
        if ( v8 != 508148 )
        {
          v36 = v8 - 507988;
          if ( !v36 )
          {
            IsWritable = PmIoctlSetDriveLayoutEx(a1, a2);
            goto LABEL_29;
          }
          v37 = v36 - 4;
          if ( !v37 )
          {
            IsWritable = PmIoctlCreateDisk(a1, a2);
            goto LABEL_29;
          }
          v38 = v37 - 12;
          if ( !v38 )
          {
            v15 = -1073741808;
            goto LABEL_30;
          }
          v39 = v38 - 100;
          if ( !v39 )
          {
            IsWritable = PmIoctlUpdateDriveSize(a1, a2);
            goto LABEL_29;
          }
          if ( v39 == 8 )
          {
            IsWritable = PmIoctlGrowPartition(a1, a2);
            goto LABEL_29;
          }
          goto LABEL_27;
        }
        PmEtwControlStart(v2, a2);
        v33 = PmIoctlSetDiskAttributes(a1, a2);
      }
      else
      {
        v17 = v8 - 508160;
        if ( !v17 )
        {
          IsWritable = PmIoctlDeleteDriveLayout(a1);
          goto LABEL_29;
        }
        v18 = v17 - 268;
        if ( !v18 )
        {
          IsWritable = PmIoctlSetSnapshotInfo(a1, a2);
          goto LABEL_29;
        }
        v19 = v18 - 4;
        if ( !v19 )
        {
          IsWritable = PmIoctlResetSnapshotInfo(a1);
          goto LABEL_29;
        }
        if ( v19 != 8 )
          goto LABEL_27;
        PmEtwControlStart(v2, a2);
        v33 = PmIoctlSetClusterInfo(a1, a2);
      }
      v15 = v33;
      PmEtwControlComplete(v2, a2, v33);
      goto LABEL_30;
    }
LABEL_27:
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    goto LABEL_16;
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return v7;
}
