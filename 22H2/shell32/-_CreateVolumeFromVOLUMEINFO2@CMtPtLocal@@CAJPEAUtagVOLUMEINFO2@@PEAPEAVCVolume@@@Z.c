/*
 * XREFs of ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800F8E98
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800F7BCC (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F887C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800823E0 (StringCopyWorkerW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800F9014 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(struct tagVOLUMEINFO2 *a1, struct CVolume **a2, __int64 a3)
{
  size_t *v5; // r8
  __int64 v6; // rcx
  HRESULT Volume; // edi
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  size_t v15; // [rsp+20h] [rbp-89h]
  _DWORD v16[15]; // [rsp+30h] [rbp-79h] BYREF
  wchar_t pszDest[10]; // [rsp+6Ch] [rbp-3Dh] BYREF
  char *v18; // [rsp+80h] [rbp-29h]
  char *v19; // [rsp+88h] [rbp-21h]
  char *v20; // [rsp+90h] [rbp-19h]
  char *v21; // [rsp+98h] [rbp-11h]
  char *v22; // [rsp+A0h] [rbp-9h]
  char *v23; // [rsp+A8h] [rbp-1h]
  char *v24; // [rsp+B0h] [rbp+7h]
  char *v25; // [rsp+B8h] [rbp+Fh]
  char *v26; // [rsp+C0h] [rbp+17h]
  char *v27; // [rsp+C8h] [rbp+1Fh]
  _BYTE v28[16]; // [rsp+D0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_CreateVolumeObject_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  *a2 = 0LL;
  memset_0(v16, 0, 0xA0uLL);
  v18 = (char *)a1 + 82;
  v19 = (char *)a1 + 602;
  v20 = (char *)a1 + 702;
  v21 = (char *)a1 + 768;
  v22 = (char *)a1 + 828;
  v16[0] = *((_DWORD *)a1 + 1);
  v16[1] = *((_DWORD *)a1 + 2);
  v16[2] = *((_DWORD *)a1 + 3);
  v16[3] = *((_DWORD *)a1 + 4);
  v16[4] = *((_DWORD *)a1 + 5);
  v16[5] = *((_DWORD *)a1 + 6);
  v16[6] = *((_DWORD *)a1 + 7);
  v16[7] = *((_DWORD *)a1 + 8);
  v16[8] = *((_DWORD *)a1 + 9);
  v16[9] = *((_DWORD *)a1 + 10);
  v16[10] = *((_DWORD *)a1 + 11);
  v16[11] = *((_DWORD *)a1 + 12);
  v16[13] = *((_DWORD *)a1 + 14);
  v16[12] = *((_DWORD *)a1 + 13);
  v16[14] = *((_DWORD *)a1 + 15);
  Volume = StringCopyWorkerW(pszDest, 9uLL, v5, (STRSAFE_PCNZWCH)a1 + 32, v15);
  if ( Volume >= 0 )
  {
    v9 = *((unsigned int *)a1 + 337);
    if ( (_DWORD)v9 != -1 )
      v23 = (char *)a1 + 2 * v9 + 1368;
    v10 = *((unsigned int *)a1 + 338);
    if ( (_DWORD)v10 != -1 )
      v24 = (char *)a1 + 2 * v10 + 1368;
    v11 = *((unsigned int *)a1 + 339);
    if ( (_DWORD)v11 != -1 )
      v25 = (char *)a1 + 2 * v11 + 1368;
    v12 = *((unsigned int *)a1 + 340);
    if ( (_DWORD)v12 != -1 )
      v26 = (char *)a1 + 2 * v12 + 1368;
    v13 = *((unsigned int *)a1 + 341);
    if ( (_DWORD)v13 != -1 )
      v27 = (char *)a1 + 2 * v13 + 1368;
    Volume = CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v16, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_MountPoint_CreateVolumeObject_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  return (unsigned int)Volume;
}
