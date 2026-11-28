/*
 * XREFs of ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z @ 0x69975F37
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(int a1, _DWORD *a2)
{
  int v4; // ecx
  int Volume; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  size_t v12; // [esp-4h] [ebp-A4h]
  unsigned int v13; // [esp+0h] [ebp-A0h]
  const struct tagVOLUMEINFO *v14; // [esp+0h] [ebp-A0h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-9Ch]
  struct CVolume **v16; // [esp+4h] [ebp-9Ch]
  _DWORD v17[15]; // [esp+10h] [ebp-90h] BYREF
  char v18[20]; // [esp+4Ch] [ebp-54h] BYREF
  int v19; // [esp+60h] [ebp-40h]
  int v20; // [esp+64h] [ebp-3Ch]
  int v21; // [esp+68h] [ebp-38h]
  int v22; // [esp+6Ch] [ebp-34h]
  int v23; // [esp+70h] [ebp-30h]
  int v24; // [esp+74h] [ebp-2Ch]
  int v25; // [esp+78h] [ebp-28h]
  int v26; // [esp+7Ch] [ebp-24h]
  int v27; // [esp+80h] [ebp-20h]
  int v28; // [esp+84h] [ebp-1Ch]
  _BYTE v29[20]; // [esp+88h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_CreateVolumeObject_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  *a2 = 0;
  LODWORD(v12) = 120;
  memset(v17, 0, v12);
  v19 = a1 + 82;
  v20 = a1 + 602;
  v21 = a1 + 702;
  v22 = a1 + 768;
  v23 = a1 + 828;
  v17[0] = *(_DWORD *)(a1 + 4);
  v17[1] = *(_DWORD *)(a1 + 8);
  v17[2] = *(_DWORD *)(a1 + 12);
  v17[3] = *(_DWORD *)(a1 + 16);
  v17[4] = *(_DWORD *)(a1 + 20);
  v17[5] = *(_DWORD *)(a1 + 24);
  v17[6] = *(_DWORD *)(a1 + 28);
  v17[7] = *(_DWORD *)(a1 + 32);
  v17[8] = *(_DWORD *)(a1 + 36);
  v17[9] = *(_DWORD *)(a1 + 40);
  v17[10] = *(_DWORD *)(a1 + 44);
  v17[11] = *(_DWORD *)(a1 + 48);
  v17[13] = *(_DWORD *)(a1 + 56);
  v17[12] = *(_DWORD *)(a1 + 52);
  v17[14] = *(_DWORD *)(a1 + 60);
  Volume = StringCchCopyW(9, v18, (unsigned __int16 *)(a1 + 64), v13, v15);
  if ( Volume >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 1348);
    if ( v6 != -1 )
      v24 = a1 + 2 * (v6 + 684);
    v7 = *(_DWORD *)(a1 + 1352);
    if ( v7 != -1 )
      v25 = a1 + 2 * (v7 + 684);
    v8 = *(_DWORD *)(a1 + 1356);
    if ( v8 != -1 )
      v26 = a1 + 2 * (v8 + 684);
    v9 = *(_DWORD *)(a1 + 1360);
    if ( v9 != -1 )
      v27 = a1 + 2 * (v9 + 684);
    v10 = *(_DWORD *)(a1 + 1364);
    if ( v10 != -1 )
      v28 = a1 + 2 * (v10 + 684);
    Volume = CMtPtLocal::_CreateVolume(v14, v16);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_CreateVolumeObject_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  return Volume;
}
