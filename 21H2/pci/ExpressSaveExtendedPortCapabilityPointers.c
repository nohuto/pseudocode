/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C00547B0
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C00546E0 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     Feature_696148281__private_IsEnabledDeviceUsage @ 0x1C0012644 (Feature_696148281__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0054C50 (PciCfgCaptureVcCapabilitySize.c)
 *     PciNpemControlInit @ 0x1C0069A38 (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C006A728 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // ecx
  __int16 v9; // ax
  __int64 v10; // rcx
  unsigned int v11; // eax
  PVOID PoolWithTag; // rax
  unsigned int v13; // edx
  _WORD *v14; // rax
  ULONG v15; // r8d
  unsigned __int16 v16; // di
  __int64 (__fastcall *v17)(__int64, _QWORD); // rax
  int v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  v2 = 256;
  v19 = 0;
  v20 = 0LL;
  while ( 1 )
  {
    v5 = 100663793;
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v6 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v6, (unsigned __int8 *)&v19, v2, 4u);
    if ( (unsigned __int16)v19 != 2 )
      break;
LABEL_33:
    *(_WORD *)(a1 + 312) = v2;
    v11 = (unsigned __int16)PciCfgCaptureVcCapabilitySize(v6, v2) - 12;
    *(_DWORD *)(a1 + 1852) = v11;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v11, 0x42696350u);
    *(_QWORD *)(a1 + 1856) = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, *(unsigned int *)(a1 + 1852));
LABEL_35:
    if ( !PciCfgManagedBySecurePci )
    {
      v13 = 0;
      v14 = &PciExtendedCapabilityRegisters;
      while ( *v14 != (_WORD)v19 )
      {
        ++v13;
        v14 += 8;
        if ( v13 >= 0x11 )
          goto LABEL_39;
      }
      v16 = v14[1];
      if ( v16
        || (v17 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v14 + 1)) != 0LL && (v16 = v17(v6, v2)) != 0 )
      {
        if ( !(unsigned int)Feature_696148281__private_IsEnabledDeviceUsage() )
        {
          v15 = v16;
          goto LABEL_43;
        }
        if ( v2 < a2->SizeOfBitMap )
        {
          v15 = v16;
          if ( v16 <= a2->SizeOfBitMap - v2 )
            goto LABEL_43;
        }
      }
      else
      {
LABEL_39:
        if ( !(unsigned int)Feature_696148281__private_IsEnabledDeviceUsage()
          || v2 < a2->SizeOfBitMap && a2->SizeOfBitMap - v2 >= 4 )
        {
          v15 = 4;
LABEL_43:
          RtlClearBits(a2, v2, v15);
        }
      }
    }
    v2 = HIWORD(v19) >> 4;
    if ( !(HIWORD(v19) >> 4) )
      return 0LL;
  }
  if ( (unsigned __int16)v19 <= 0x1Au && _bittest(&v5, (unsigned __int16)v19) )
    goto LABEL_35;
  if ( (unsigned __int16)v19 == 3 )
  {
    *(_WORD *)(a1 + 100) = v2;
    goto LABEL_35;
  }
  if ( (unsigned __int16)v19 != 0xFFFF )
  {
    switch ( (__int16)v19 )
    {
      case 1:
        *(_WORD *)(a1 + 112) = v2;
        goto LABEL_35;
      case 9:
        goto LABEL_33;
      case 11:
        PciReadDeviceConfig(v6, (unsigned __int8 *)&v20, v2, 8u);
        v9 = *(_WORD *)(v6 + 36);
        if ( (v9 == -32634 || v9 == 5140) && WORD2(v20) == 4660 )
        {
          if ( !*(_WORD *)(a1 + 1792) )
            *(_WORD *)(a1 + 1792) = v2;
          *(_QWORD *)(v6 + 1424) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        goto LABEL_35;
      case 13:
        *(_WORD *)(a1 + 272) = v2;
        goto LABEL_35;
      case 14:
        *(_WORD *)(a1 + 264) = v2;
        goto LABEL_35;
      case 15:
        *(_WORD *)(a1 + 276) = v2;
        goto LABEL_35;
      case 16:
        *(_WORD *)(a1 + 376) = v2;
        goto LABEL_35;
      case 19:
        *(_WORD *)(a1 + 280) = v2;
        goto LABEL_35;
      case 21:
        PciResizableBarInitialize(v6, v2);
        goto LABEL_35;
      case 23:
        *(_WORD *)(a1 + 1746) = v2;
        goto LABEL_35;
      case 24:
        if ( *(_DWORD *)a1 <= 0xAu )
        {
          v8 = 1699;
          if ( _bittest(&v8, *(_DWORD *)a1) )
            *(_WORD *)(a1 + 1780) = v2;
        }
        goto LABEL_35;
      case 27:
        *(_WORD *)(a1 + 278) = v2;
        goto LABEL_35;
      case 30:
        *(_WORD *)(a1 + 1794) = v2;
        goto LABEL_35;
      case 31:
        v7 = *(_QWORD *)(a1 + 8);
        *(_WORD *)(a1 + 282) = v2;
        PciReadDeviceConfig(v7, (unsigned __int8 *)(a1 + 288), v2 + 4, 4u);
        goto LABEL_35;
      case 41:
        v10 = *(_QWORD *)(a1 + 8);
        *(_WORD *)(a1 + 316) = v2;
        PciNpemControlInit(v10);
        goto LABEL_35;
      default:
        goto LABEL_35;
    }
  }
  if ( v2 == 256 )
    return 0LL;
  else
    return 3221225628LL;
}
