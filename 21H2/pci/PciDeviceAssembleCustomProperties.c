/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C004BFC0
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C004A5E0 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x1C0005680 (PciDeviceQueryAtomics.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0049AC0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004C7C4 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetDeviceTypeProperty @ 0x1C004C82C (PciGetDeviceTypeProperty.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C004C890 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004F490 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciIsSriovDriverAvailable @ 0x1C006B5BC (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C006B6A4 (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // r13
  __int64 v6; // r15
  char v7; // r12
  __int64 v8; // r8
  __int64 v9; // rdx
  int DeviceTypeProperty; // eax
  int DeviceSupportedLinkSubState; // eax
  int CurrentDeviceSpeedAndMode; // eax
  int v13; // edx
  int v14; // ecx
  unsigned __int8 v15; // r10
  __int64 v16; // r8
  unsigned __int8 v17; // r9
  unsigned __int8 v18; // bp
  unsigned __int8 v19; // si
  __int64 v20; // r11
  __int16 v21; // dx
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  bool v29; // al
  int IsSriovDriverAvailable; // eax
  int IsDeviceFeatureEnabled; // eax
  unsigned __int16 v32; // ax
  int v33; // edx
  int v35; // [rsp+30h] [rbp-78h] BYREF
  int v36; // [rsp+34h] [rbp-74h] BYREF
  __int64 v37; // [rsp+38h] [rbp-70h]
  __int64 v38; // [rsp+40h] [rbp-68h]
  __int128 v39; // [rsp+48h] [rbp-60h] BYREF
  char v40; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int16 v41; // [rsp+B8h] [rbp+10h] BYREF
  int v42; // [rsp+C0h] [rbp+18h]
  int v43; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v41 = 0;
  v40 = 0;
  v35 = 0;
  v43 = 0;
  v5 = 0LL;
  v36 = 0;
  v39 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 192);
  v7 = 0;
  v37 = v6;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 136);
  v9 = 0LL;
  v38 = v8;
  v42 = 0;
  do
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        DeviceTypeProperty = PciGetDeviceTypeProperty(a1, &v43, v8, 0x1C0000000uLL);
        LODWORD(v9) = v42;
        if ( DeviceTypeProperty < 0 )
          break;
        DeviceSupportedLinkSubState = v43;
        goto LABEL_148;
      case 2:
        CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(a1, &v35, v8, 0x1C0000000uLL);
        LODWORD(v9) = v42;
        if ( CurrentDeviceSpeedAndMode < 0 )
          break;
        DeviceSupportedLinkSubState = v35;
        goto LABEL_148;
      case 3:
        DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_148;
      case 4:
        DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_148;
      case 5:
        DeviceSupportedLinkSubState = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_148;
      case 6:
        if ( v2 )
        {
          DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
          goto LABEL_148;
        }
        if ( !v6 )
          break;
        DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        goto LABEL_148;
      case 7:
        if ( v2 )
        {
          DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 48) & 7;
          goto LABEL_148;
        }
        if ( !v6 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v6 + 20) & 7;
        goto LABEL_148;
      case 8:
        if ( v2 )
        {
          DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
          goto LABEL_148;
        }
        if ( !v6 )
          break;
        DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        goto LABEL_148;
      case 9:
        if ( v5 )
        {
          DeviceSupportedLinkSubState = *(_WORD *)(v5 + 16) & 0xF;
          goto LABEL_148;
        }
        if ( !v7 )
          break;
        DeviceSupportedLinkSubState = *(_WORD *)(v6 + 34) & 0xF;
        goto LABEL_148;
      case 0xA:
        if ( v5 )
        {
          DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
          goto LABEL_148;
        }
        if ( !v7 )
          break;
        DeviceSupportedLinkSubState = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        goto LABEL_148;
      case 0xB:
        if ( v5 )
        {
          DeviceSupportedLinkSubState = *(_DWORD *)(v5 + 12) & 0xF;
          goto LABEL_148;
        }
        if ( !v7 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v6 + 28) & 0xF;
        goto LABEL_148;
      case 0xC:
        if ( v5 )
        {
          DeviceSupportedLinkSubState = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
          goto LABEL_148;
        }
        if ( !v7 )
          break;
        DeviceSupportedLinkSubState = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        goto LABEL_148;
      case 0xD:
        if ( !v2 )
        {
          if ( v7 )
          {
            if ( (*(_DWORD *)(v6 + 36) & 1) != 0 )
LABEL_46:
              *(_QWORD *)(a2 + 20) = 2LL;
            else
LABEL_125:
              *(_QWORD *)(a2 + 20) = 1LL;
          }
          break;
        }
        DeviceSupportedLinkSubState = (*(_DWORD *)(v2 + 96) & 1) + 1;
LABEL_148:
        *(_DWORD *)(a2 + 20) = DeviceSupportedLinkSubState;
        goto LABEL_149;
      case 0xE:
        v13 = (*(_BYTE *)(a1 + 1009) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
          v13 = *(_BYTE *)(a1 + 1009) == 2;
        v14 = v13 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
          v14 = v13;
        LODWORD(v9) = v42;
        if ( !v14 )
          break;
        *(_DWORD *)(a2 + 20) = v14;
        goto LABEL_149;
      case 0xF:
        if ( !*(_DWORD *)(a1 + 1040) )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(a1 + 1044);
        goto LABEL_148;
      case 0x10:
        v15 = 0;
        v16 = a1 + 492;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 6LL;
        do
        {
          switch ( *(_BYTE *)(v16 - 3) )
          {
            case 1:
              ++v15;
              break;
            case 3:
              if ( (*(_BYTE *)v16 & 4) != 0 )
              {
                if ( *(__int64 *)(v16 + 20) <= 0xFFFFFFFFLL )
                  ++v18;
                v23 = v19 + 1;
                if ( *(__int64 *)(v16 + 20) <= 0xFFFFFFFFLL )
                  v23 = v19;
                v19 = v23;
              }
              else
              {
                ++v17;
              }
              break;
            case 7:
              v21 = *(_WORD *)v16 & 4;
              if ( !v21 )
                ++v17;
              v22 = v19 + 1;
              if ( !v21 )
                v22 = v19;
              v19 = v22;
              break;
          }
          v16 += 32LL;
          --v20;
        }
        while ( v20 );
        v6 = v37;
        LODWORD(v9) = v42;
        *(_DWORD *)(a2 + 20) = v15 | ((v17 | ((v18 | (v19 << 8)) << 8)) << 8);
        goto LABEL_149;
      case 0x11:
        if ( v2 )
        {
          *(_DWORD *)(a2 + 20) = -(*(_WORD *)(v2 + 112) != 0);
          goto LABEL_149;
        }
        if ( !v6 )
          break;
        if ( *(_WORD *)(v6 + 40) )
        {
          *(_DWORD *)(a2 + 20) = -1;
          goto LABEL_149;
        }
LABEL_122:
        *(_QWORD *)(a2 + 20) = 0LL;
        break;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          break;
        if ( (*(_BYTE *)(v2 + 809) & 1) == 0 )
          goto LABEL_122;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_149;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v24 = *(_QWORD *)(a1 + 200);
        if ( !v24 || (*(_BYTE *)(v24 + 809) & 1) != 0 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 124);
        goto LABEL_148;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v25 = *(_QWORD *)(a1 + 200);
        if ( !v25 || (*(_BYTE *)(v25 + 809) & 1) != 0 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 128);
        goto LABEL_148;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v26 = *(_QWORD *)(a1 + 200);
        if ( !v26 || (*(_BYTE *)(v26 + 809) & 1) != 0 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 136);
        goto LABEL_148;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v27 = *(_QWORD *)(a1 + 200);
        if ( !v27 || (*(_BYTE *)(v27 + 809) & 1) != 0 )
          break;
        DeviceSupportedLinkSubState = *(_DWORD *)(v2 + 140) & 0x1E0;
        goto LABEL_148;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v28 = *(_QWORD *)(a1 + 200);
        if ( !v28 || (*(_BYTE *)(v28 + 809) & 1) != 0 )
          break;
        DeviceSupportedLinkSubState = *(unsigned __int16 *)(v2 + 825);
        goto LABEL_148;
      case 0x18:
        break;
      case 0x19:
        v29 = 1;
        if ( v6 )
          v29 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 0;
        DeviceSupportedLinkSubState = -v29;
        goto LABEL_148;
      case 0x1A:
        if ( v2 && *(_WORD *)(v2 + 376) )
        {
          if ( (int)PciVirtualizationCheckAcsSupport(a1, v9, v8, 0x1C0000000uLL) >= 0 )
          {
            if ( *(_BYTE *)(v2 + 379) <= *(_BYTE *)(*(_QWORD *)(a1 + 144) + 352LL) )
            {
              IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
              LODWORD(v9) = v42;
              if ( IsSriovDriverAvailable )
                *(_QWORD *)(a2 + 20) = (*(_QWORD *)(a1 + 1400) >> 25) & 4LL;
              else
                *(_QWORD *)(a2 + 20) = 2LL;
            }
            else
            {
              LODWORD(v9) = v42;
              *(_QWORD *)(a2 + 20) = 3LL;
            }
          }
          else
          {
            LODWORD(v9) = v42;
            *(_QWORD *)(a2 + 20) = 1LL;
          }
        }
        break;
      case 0x1D:
        if ( !v2 )
          break;
        if ( *(_WORD *)(v2 + 272) )
          goto LABEL_122;
        if ( *(_DWORD *)v2 == 4 )
        {
          IsDeviceFeatureEnabled = PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired");
          LODWORD(v9) = v42;
          if ( IsDeviceFeatureEnabled == 2 )
            goto LABEL_125;
        }
        goto LABEL_46;
      case 0x1E:
        if ( !v2 )
          break;
        if ( !*(_WORD *)(v2 + 264) )
          goto LABEL_122;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_149;
      case 0x1F:
        if ( !v2 )
          break;
        DeviceSupportedLinkSubState = ExpressCheckAcsHierarchyCompatibility(v2, v9, v8, 0x1C0000000uLL);
LABEL_147:
        LODWORD(v9) = v42;
        goto LABEL_148;
      case 0x20:
        if ( !v2 )
          break;
        v32 = 0;
        v41 = 0;
        v33 = *(unsigned __int16 *)(v2 + 272);
        if ( (_WORD)v33 )
        {
          PciReadDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v41, v33 + 4, 2u);
          v32 = v41;
        }
        LODWORD(v9) = v42;
        *(_DWORD *)(a2 + 20) = v32;
        goto LABEL_149;
      case 0x21:
        if ( !v2 )
          break;
        if ( !*(_WORD *)(v2 + 276) )
          goto LABEL_122;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_149;
      case 0x22:
        *(_QWORD *)&v39 = *(_QWORD *)(a1 + 128);
        BYTE8(v39) = 0;
        v36 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v39,
               &v36) < 0
          || (DeviceSupportedLinkSubState = -1, !BYTE8(v39)) )
        {
          DeviceSupportedLinkSubState = 0;
        }
        goto LABEL_147;
      case 0x23:
        if ( !v2 )
          break;
        if ( (int)PciDeviceQueryAtomics((int *)v2, &v40) >= 0 && v40 )
        {
          LODWORD(v9) = v42;
          *(_DWORD *)(a2 + 20) = -1;
LABEL_149:
          *(_DWORD *)(a2 + 24) = 0;
        }
        else
        {
          LODWORD(v9) = v42;
          *(_QWORD *)(a2 + 20) = 0LL;
        }
        break;
      case 0x24:
        DeviceSupportedLinkSubState = PciGetDeviceSupportedLinkSubState(a1, v9, v8, 0x1C0000000uLL);
        goto LABEL_147;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1400) & 0x4000000) != 0 )
        {
          *(_DWORD *)(a2 + 20) = -1;
          *(_DWORD *)(a2 + 24) = 0;
        }
        return 0LL;
      default:
        return 0LL;
    }
    v8 = v38;
    v9 = (unsigned int)(v9 + 1);
    a2 += 32LL;
    v42 = v9;
  }
  while ( (unsigned int)v9 < 0x24 );
  return 0LL;
}
