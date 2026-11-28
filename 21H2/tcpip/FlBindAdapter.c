/*
 * XREFs of FlBindAdapter @ 0x1C019DFE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_S @ 0x1C0136B20 (WPP_SF_S.c)
 *     FlpCreateClientInterface @ 0x1C019F7D8 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C019F884 (FlpCreateInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01A0A10 (FlpLogInterfaceBindFailure.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0E08 (FlpOpenAdapterComplete.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v7; // r12d
  __int64 Interface; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  NDIS_STATUS v11; // edi
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // rax
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  __int64 ClientInterface; // rax
  void (__fastcall *v21)(_QWORD *, __int64); // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-40h] BYREF

  v3 = 0LL;
  v7 = 10;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
      *(const wchar_t **)(*(_QWORD *)(a3 + 16) + 8LL));
  }
  Interface = FlpCreateInterface(a1);
  v9 = (_QWORD *)Interface;
  if ( !Interface )
  {
    v10 = *(unsigned int *)(a3 + 176);
    v7 = 1;
    v11 = -1073741670;
LABEL_29:
    FlpLogInterfaceBindFailure(v10, *(unsigned __int16 *)(a1 + 92), v7, (unsigned int)v11);
    goto LABEL_30;
  }
  *(_DWORD *)(Interface + 148) |= 3u;
  *(_DWORD *)(Interface + 224) = *(_DWORD *)(a3 + 100);
  *(_QWORD *)(Interface + 1032) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 1040) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(Interface + 928) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 936) = *(_DWORD *)(a3 + 176);
  *(_DWORD *)(Interface + 944) = 5;
  *(_DWORD *)(Interface + 952) = *(_DWORD *)(a3 + 36);
  *(_QWORD *)(Interface + 960) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(Interface + 968) = *(_QWORD *)(a3 + 64);
  *(_DWORD *)(Interface + 976) = *(_DWORD *)(a3 + 220);
  *(_BYTE *)(Interface + 986) = *(_BYTE *)(a3 + 104);
  *(_DWORD *)(Interface + 992) = *(_DWORD *)(a3 + 180);
  v12 = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 996) = v12;
  *(_DWORD *)(Interface + 1004) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 76);
  v13 = *(_DWORD *)(Interface + 1012) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
  *(_DWORD *)(Interface + 1012) = v13;
  v14 = v13 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *(_DWORD *)(Interface + 1012) = v14;
  if ( *(_DWORD *)(a3 + 184) )
  {
    *(_BYTE *)(Interface + 988) = 0;
    v14 &= 0xFFFFFF8F;
    *(_DWORD *)(Interface + 1012) = v14;
  }
  if ( v12 == 243 && *(_WORD *)(a1 + 92) == 23 )
    *(_DWORD *)(Interface + 1012) = v14 | 0x2000;
  *(_QWORD *)(Interface + 1056) = *(_QWORD *)(a3 + 16);
  v15 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v9 + 44) = *(_OWORD *)v15;
  *((_OWORD *)v9 + 45) = *(_OWORD *)(v15 + 16);
  *((_OWORD *)v9 + 46) = *(_OWORD *)(v15 + 32);
  v9[94] = *(_QWORD *)(v15 + 48);
  *((_DWORD *)v9 + 190) = *(_DWORD *)(v15 + 56);
  *((_DWORD *)v9 + 320) = *((_DWORD *)v9 + 179);
  memmove((char *)v9 + 1300, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v16 = *(_OWORD **)(a3 + 224);
  v17 = v9 + 133;
  if ( v16 )
  {
    *v17 = *v16;
    *(_OWORD *)(v9 + 135) = v16[1];
    *(_OWORD *)(v9 + 137) = v16[2];
    *(_OWORD *)(v9 + 139) = v16[3];
    *(_OWORD *)(v9 + 141) = v16[4];
    *(_OWORD *)(v9 + 143) = v16[5];
    *(_OWORD *)(v9 + 145) = v16[6];
    v18 = v16[7];
    v19 = v16 + 8;
    *(_OWORD *)(v9 + 147) = v18;
    *(_OWORD *)(v9 + 149) = *v19;
    *(_OWORD *)(v9 + 151) = v19[1];
    *(_OWORD *)(v9 + 153) = v19[2];
    *(_OWORD *)(v9 + 155) = v19[3];
    *(_OWORD *)(v9 + 157) = v19[4];
    v9[159] = *((_QWORD *)v19 + 10);
  }
  else
  {
    memset(v17, 0, 0xD8uLL);
  }
  ClientInterface = FlpCreateClientInterface(v9);
  v3 = ClientInterface;
  if ( !ClientInterface )
  {
    v11 = -1073741670;
    v7 = 2;
LABEL_28:
    v10 = *((unsigned int *)v9 + 234);
    goto LABEL_29;
  }
  *(_QWORD *)(ClientInterface + 48) = v9[116];
  *(_DWORD *)(ClientInterface + 56) = *((_DWORD *)v9 + 234);
  *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v9 + 244);
  *(_OWORD *)(ClientInterface + 88) = FlIfDefaultTag;
  v9[24] = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 500);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 496);
  OpenParameters.SelectedMediumIndex = (PUINT)(v9 + 27);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 524);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 520);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v11 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v9, &OpenParameters, a2, (PNDIS_HANDLE)v9 + 128);
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(v9 + 15, UserRequest, 0, 0, 0LL);
    v11 = *((_DWORD *)v9 + 36);
  }
  if ( v11 < 0 )
  {
    if ( v11 == -1073676263
      && !wcsncmp(
            (const wchar_t *)OpenParameters.AdapterName->Buffer,
            L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
            OpenParameters.AdapterName->Length) )
    {
      goto LABEL_30;
    }
    v7 = 3;
  }
  else
  {
    v21 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 640);
    if ( v21 )
      v21(v9, a3);
    v11 = FlpOpenAdapterComplete(v9);
  }
  if ( v11 >= 0 )
  {
    v9[1] = &gNetBTGlobalTriageBlock;
    *v9 = &gWfpGlobalTriageBlock;
    return (unsigned int)v11;
  }
  if ( v7 != 10 )
    goto LABEL_28;
LABEL_30:
  if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((_QWORD *)v3);
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v9);
  return (unsigned int)v11;
}
