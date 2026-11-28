/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C004E7D0
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C004A5E0 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0049AC0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004C7C4 (PciGetDeviceSupportedLinkSubState.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C004F490 (ExpressCheckAcsHierarchyCompatibility.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned int v6; // ebp
  _DWORD *v7; // rbx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  int v21; // eax
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v24; // [rsp+70h] [rbp+8h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 200);
  v5 = *(_QWORD *)(a1 + 136);
  v24 = 0;
  v23 = 0LL;
  v25 = 0;
  v6 = 0;
  v7 = a2;
  do
  {
    switch ( *(_DWORD *)(*(_QWORD *)v7 + 16LL) )
    {
      case 1:
        v9 = *(_DWORD **)(a1 + 200);
        if ( !v9 )
        {
          if ( *(_BYTE *)(a1 + 60) )
            v7[5] = 13;
          else
            v7[5] = (*(_BYTE *)(a1 + 54) != 0) + 6;
          goto LABEL_86;
        }
        v10 = *v9 - 4;
        if ( !v10 )
        {
          v7[5] = 8;
          goto LABEL_86;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          v7[5] = 9;
          goto LABEL_86;
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
          v7[5] = 10;
          goto LABEL_86;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          v7[5] = 11;
          goto LABEL_86;
        }
        if ( v13 == 1 )
        {
          v7[5] = 12;
          goto LABEL_86;
        }
        break;
      case 3:
        v7[5] = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_86;
      case 4:
        v7[5] = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_86;
      case 5:
        v7[5] = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_86;
      case 0xD:
        if ( !v4 )
          break;
        if ( (*(_DWORD *)(v4 + 96) & 1) != 0 )
          goto LABEL_22;
        goto LABEL_66;
      case 0x11:
        if ( !v4 )
          break;
        if ( *(_WORD *)(v4 + 112) )
          goto LABEL_85;
        *(_QWORD *)(v7 + 5) = 0LL;
        break;
      case 0x12:
        if ( (*(_DWORD *)(v5 + 72) & 8) == 0 || !v4 )
          break;
        if ( (*(_BYTE *)(v4 + 809) & 1) != 0 )
          goto LABEL_85;
        *(_QWORD *)(v7 + 5) = 0LL;
        break;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v14 = *(_QWORD *)(a1 + 200);
        if ( !v14 || (*(_BYTE *)(v14 + 809) & 1) != 0 )
          break;
        v7[5] = *(_DWORD *)(v4 + 124);
        goto LABEL_86;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v15 = *(_QWORD *)(a1 + 200);
        if ( !v15 || (*(_BYTE *)(v15 + 809) & 1) != 0 )
          break;
        v7[5] = *(_DWORD *)(v4 + 128);
        goto LABEL_86;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v16 = *(_QWORD *)(a1 + 200);
        if ( !v16 || (*(_BYTE *)(v16 + 809) & 1) != 0 )
          break;
        v7[5] = *(_DWORD *)(v4 + 136);
        goto LABEL_86;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v17 = *(_QWORD *)(a1 + 200);
        if ( !v17 || (*(_BYTE *)(v17 + 809) & 1) != 0 )
          break;
        v7[5] = *(_DWORD *)(v4 + 140) & 0x1E0;
        goto LABEL_86;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v18 = *(_QWORD *)(a1 + 200);
        if ( !v18 || (*(_BYTE *)(v18 + 809) & 1) != 0 )
          break;
        v7[5] = *(unsigned __int16 *)(v4 + 825);
        goto LABEL_86;
      case 0x18:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v19 = *(_QWORD *)(a1 + 200);
        if ( !v19 || (*(_BYTE *)(v19 + 809) & 1) != 0 || *(_DWORD *)v4 != 4 )
          break;
        v7[5] = *(_DWORD *)(v4 + 845);
        goto LABEL_86;
      case 0x1D:
        if ( !v4 )
          break;
        if ( *(_WORD *)(v4 + 272) )
        {
          *(_QWORD *)(v7 + 5) = 0LL;
        }
        else if ( *(_DWORD *)v4 == 4
               && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
        {
LABEL_66:
          *(_QWORD *)(v7 + 5) = 1LL;
        }
        else
        {
LABEL_22:
          *(_QWORD *)(v7 + 5) = 2LL;
        }
        break;
      case 0x1E:
        if ( !v4 )
          break;
        if ( (*(_DWORD *)(v4 + 52) & 0x20) != 0 )
          goto LABEL_85;
        *(_QWORD *)(v7 + 5) = 0LL;
        break;
      case 0x1F:
        if ( !v4 )
          break;
        v7[5] = ExpressCheckAcsHierarchyCompatibility(v4, a2, a3, a4);
        goto LABEL_86;
      case 0x20:
        if ( !v4 )
          break;
        v20 = 0;
        v24 = 0;
        a2 = (_DWORD *)*(unsigned __int16 *)(v4 + 272);
        if ( (_WORD)a2 )
        {
          PciReadDeviceConfig(*(_QWORD *)(v4 + 8), (unsigned __int8 *)&v24, (_DWORD)a2 + 4, 2u);
          v20 = v24;
        }
        v7[5] = v20;
        goto LABEL_86;
      case 0x21:
        if ( !v4 )
          break;
        if ( *(_WORD *)(v4 + 276) )
        {
LABEL_85:
          v7[5] = -1;
LABEL_86:
          v7[6] = 0;
        }
        else
        {
          *(_QWORD *)(v7 + 5) = 0LL;
        }
        break;
      case 0x22:
        *(_QWORD *)&v23 = *(_QWORD *)(a1 + 128);
        BYTE8(v23) = 0;
        v25 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v23,
               &v25) < 0
          || (v21 = -1, !BYTE8(v23)) )
        {
          v21 = 0;
        }
        v7[5] = v21;
        goto LABEL_86;
      case 0x24:
        v7[5] = PciGetDeviceSupportedLinkSubState(a1);
        goto LABEL_86;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1400) & 0x4000000) != 0 )
          goto LABEL_85;
        break;
      default:
        break;
    }
    ++v6;
    v7 += 8;
  }
  while ( v6 < 0x24 );
  return 0LL;
}
