/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@@Z @ 0x69B598CE
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CMtPtLocal::_UpdateVolumeRegInfo@<eax>(int a1@<ecx>, unsigned int a2@<edi>)
{
  _WORD *v3; // ecx
  _WORD *v4; // edx
  unsigned int v6; // ecx
  int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  unsigned __int16 *v11; // esi
  char *v12; // edi
  const wchar_t *v13; // ecx
  int v14; // edx
  bool v15; // zf
  _DWORD *v16; // edi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // edx
  int v22; // eax
  unsigned __int16 *v24; // [esp-8h] [ebp-40h]
  unsigned int v26; // [esp-4h] [ebp-3Ch]
  unsigned int v27; // [esp-4h] [ebp-3Ch]
  unsigned int v28; // [esp-4h] [ebp-3Ch]
  unsigned int v29; // [esp-4h] [ebp-3Ch]
  unsigned int *v30; // [esp-4h] [ebp-3Ch]
  unsigned int v31; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v32; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v33; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v34; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v35; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v36; // [esp+0h] [ebp-38h]
  unsigned int v37; // [esp+0h] [ebp-38h]
  void **v38; // [esp+4h] [ebp-34h]
  HLOCAL hMem; // [esp+8h] [ebp-30h] BYREF
  unsigned __int16 *v40; // [esp+Ch] [ebp-2Ch]
  int v41; // [esp+10h] [ebp-28h]
  unsigned int v42; // [esp+14h] [ebp-24h] BYREF
  unsigned __int16 v43[2]; // [esp+18h] [ebp-20h] BYREF
  int v44; // [esp+1Ch] [ebp-1Ch] BYREF
  int v45; // [esp+20h] [ebp-18h] BYREF
  _BYTE v46[16]; // [esp+24h] [ebp-14h] BYREF

  v40 = (unsigned __int16 *)a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_UpdateVolumeRegInfo_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  v3 = *(_WORD **)(a1 + 84);
  v4 = v3 + 1;
  while ( *v3++ )
    ;
  v6 = v3 - v4;
  if ( v6 < 0xA )
  {
    v7 = -2147418113;
    goto LABEL_34;
  }
  v7 = CTLocalAllocPolicy::Alloc(64, (void *)0xDD6, &hMem, v31, v38);
  if ( v7 >= 0 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    v9 = *(_DWORD *)(a1 + 84) + 20;
    v45 = 4;
    v10 = (*(int (__thiscall **)(int, int, const wchar_t *, int *, int *))(*(_DWORD *)(v8 + 868) + 44))(
            v8 + 868,
            v9,
            L"Generation",
            &v44,
            &v45);
    v11 = v40;
    v12 = (char *)hMem;
    v24 = (unsigned __int16 *)*((_DWORD *)v40 + 20);
    v44 = v10 != 0 ? v44 + 1 : 1;
    v7 = StringCchCopyW(260, (char *)hMem + 82, v24, a2, v32);
    if ( v7 < 0 )
      goto LABEL_33;
    v7 = StringCchCopyW(50, v12 + 602, *((unsigned __int16 **)v11 + 21), v26, v33);
    if ( v7 < 0 )
      goto LABEL_33;
    StringCchCopyW(33, v12 + 702, *((unsigned __int16 **)v11 + 22), v27, v34);
    StringCchCopyW(30, v12 + 768, *((unsigned __int16 **)v11 + 23), v28, v35);
    *(_DWORD *)v12 = 3542;
    *((_DWORD *)v12 + 1) = *(_DWORD *)v11;
    *((_DWORD *)v12 + 2) = *((_DWORD *)v11 + 1);
    *((_DWORD *)v12 + 3) = *((_DWORD *)v11 + 2);
    *((_DWORD *)v12 + 4) = *((_DWORD *)v11 + 3);
    *((_DWORD *)v12 + 5) = *((_DWORD *)v11 + 4);
    *((_DWORD *)v12 + 6) = *((_DWORD *)v11 + 5);
    *((_DWORD *)v12 + 7) = *((_DWORD *)v11 + 6);
    *((_DWORD *)v12 + 8) = *((_DWORD *)v11 + 7);
    *((_DWORD *)v12 + 9) = *((_DWORD *)v11 + 8);
    *((_DWORD *)v12 + 10) = *((_DWORD *)v11 + 9);
    *((_DWORD *)v12 + 11) = *((_DWORD *)v11 + 10);
    *((_DWORD *)v12 + 12) = *((_DWORD *)v11 + 11);
    *((_DWORD *)v12 + 14) = *((_DWORD *)v11 + 13);
    *((_DWORD *)v12 + 13) = *((_DWORD *)v11 + 12);
    *((_DWORD *)v12 + 15) = *((_DWORD *)v11 + 14);
    v7 = StringCchCopyW(9, v12 + 64, v11 + 30, v29, v36);
    v13 = (const wchar_t *)(v12 + 1368);
    v42 = (unsigned int)(v12 + 1368);
    *((_DWORD *)v12 + 337) = -1;
    *((_DWORD *)v12 + 338) = -1;
    *((_DWORD *)v12 + 339) = -1;
    *((_DWORD *)v12 + 340) = -1;
    *((_DWORD *)v12 + 341) = -1;
    v45 = 1086;
    v14 = 1086;
    *(_DWORD *)v43 = 1086;
    if ( v7 >= 0 )
    {
      v15 = *((_DWORD *)v11 + 25) == 0;
      v45 = 1086;
      if ( !v15 )
      {
        *((_DWORD *)v12 + 337) = 0;
        v7 = StringCchCopyExW(1086, v13, *((unsigned __int16 **)v11 + 25), &v42, v43, 0, v30, v37);
        v13 = (const wchar_t *)(v42 + 2);
        v14 = *(_DWORD *)v43 - 1;
        v42 += 2;
        *(_DWORD *)v43 = v14;
        v45 = v14;
      }
    }
    v41 = v45;
    v16 = hMem;
    if ( v7 >= 0 && (v41 = v45, v11 = v40, *((_DWORD *)v40 + 26)) )
    {
      *((_DWORD *)hMem + 338) = 1086 - v45;
      v7 = StringCchCopyExW(v14, v13, *((unsigned __int16 **)v11 + 26), &v42, v43, 0, v30, v37);
      v13 = (const wchar_t *)(v42 + 2);
      v14 = *(_DWORD *)v43 - 1;
      v42 += 2;
      v17 = v14;
      --*(_DWORD *)v43;
      v41 = v14;
    }
    else
    {
      v17 = v41;
    }
    v45 = v17;
    if ( v7 >= 0 )
    {
      v15 = *((_DWORD *)v11 + 27) == 0;
      v18 = v41;
      v45 = v41;
      if ( !v15 )
      {
        v16[339] = 1086 - v41;
        v7 = StringCchCopyExW(v14, v13, *((unsigned __int16 **)v11 + 27), &v42, v43, 0, v30, v37);
        v13 = (const wchar_t *)(v42 + 2);
        v14 = *(_DWORD *)v43 - 1;
        v42 += 2;
        *(_DWORD *)v43 = v14;
        v18 = v14;
        v45 = v14;
      }
      if ( v7 >= 0 )
      {
        if ( *((_DWORD *)v11 + 28) )
        {
          v16[340] = 1086 - v45;
          v7 = StringCchCopyExW(v14, v13, *((unsigned __int16 **)v11 + 28), &v42, v43, 0, v30, v37);
          v13 = (const wchar_t *)(v42 + 2);
          v14 = *(_DWORD *)v43 - 1;
          v42 += 2;
          v18 = v14;
          --*(_DWORD *)v43;
          v45 = v14;
        }
        if ( v7 >= 0 )
        {
          if ( *((_DWORD *)v11 + 29) )
          {
            v16[341] = 1086 - v18;
            v7 = StringCchCopyExW(v14, v13, *((unsigned __int16 **)v11 + 29), &v42, v43, 0, v30, v37);
            v45 = *(_DWORD *)v43 - 1;
          }
          if ( v7 >= 0 )
          {
            v7 = -2147467259;
            v19 = Global_WindowsStorage_Untyped_MountPoint();
            if ( (*(int (__thiscall **)(int, int, const wchar_t *, HLOCAL, int, int, int))(*(_DWORD *)(v19 + 840) + 40))(
                   v19 + 840,
                   *((_DWORD *)v11 + 21) + 20,
                   L"Data",
                   hMem,
                   2 * (1771 - v45),
                   3,
                   1) )
            {
              v20 = Global_WindowsStorage_Untyped_MountPoint();
              v21 = *((_DWORD *)v40 + 21);
              v45 = v44;
              if ( (*(int (__thiscall **)(int, int, const wchar_t *, int *, int, int, int))(*(_DWORD *)(v20 + 840) + 40))(
                     v20 + 840,
                     v21 + 20,
                     L"Generation",
                     &v45,
                     4,
                     4,
                     -1) )
              {
                v7 = 0;
LABEL_32:
                v12 = (char *)hMem;
LABEL_33:
                LocalFree(v12);
                goto LABEL_34;
              }
            }
            v11 = v40;
          }
        }
      }
    }
    v22 = Global_WindowsStorage_Untyped_MountPoint();
    (*(void (__thiscall **)(int, int))(*(_DWORD *)(v22 + 840) + 16))(v22 + 840, *((_DWORD *)v11 + 21) + 20);
    goto LABEL_32;
  }
LABEL_34:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_UpdateVolumeRegInfo_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  return v7;
}
