/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C0099C0C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppFindAddressInScopeEx @ 0x1C0037EA4 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0037FC4 (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppFindInterfaceForThread @ 0x1C009A348 (IppFindInterfaceForThread.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     CreateBroadcastAddress @ 0x1C0167820 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, int a2, __int64 *InterfaceForThread)
{
  unsigned int *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // rbp
  const void *v10; // r12
  __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // r9d
  __int64 AddressOnInterface; // rcx
  int v15; // r9d
  int v16; // eax
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // r15d
  unsigned int v21; // r9d
  __int64 v22; // r10
  __int64 AddressInScope; // rax
  int v24; // edx
  unsigned int v25; // ecx
  int v26; // ecx
  char v27; // r8
  char v28; // [rsp+A0h] [rbp+8h]
  int Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (const void *)(v4 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 168))(v4 + 8) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    if ( v3[1] < *v3 )
      return 3221225485LL;
    v11 = v3[3];
    v12 = v3[2];
    if ( (v12 != 16) != ((_DWORD)v11 != 16) )
      return 3221225485LL;
    if ( v12 > 16 )
      return 3221225485LL;
    if ( (int)v11 > 16 )
      return 3221225485LL;
    v13 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v13 != 0xFF && v13 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v12 == 4 && (_DWORD)v11 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v28 = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = (__int64 *)IppFindInterfaceForThread(v9, 0LL, v11, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v28 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)InterfaceForThread, v4 + 8);
  v16 = *(_DWORD *)(a1 + 48);
  if ( !AddressOnInterface )
  {
    if ( (unsigned int)(v16 - 1) > 1
      || (Buf2 = 0, a2 == 1)
      && (v18 = *(_QWORD *)(v9 + 16), *(_WORD *)(v18 + 4) == 2)
      && (v19 = *((unsigned __int8 *)v3 + 16), (_BYTE)v19 != 0xFF)
      && (v20 = *(unsigned __int16 *)(v18 + 6), v19 != 8 * v20)
      && (LOBYTE(v15) = *((_BYTE *)InterfaceForThread + 409) >> 7,
          CreateBroadcastAddress((_DWORD)v10, v19, 4, v15, (__int64)&Buf2),
          !memcmp(v10, &Buf2, v20))
      || (IppGetScopeId((__int64)InterfaceForThread, (__int64)v10),
          (unsigned __int8)INET_IS_ADDR_LOOPBACK(
                             *(unsigned __int16 *)(*(_QWORD *)(*InterfaceForThread + 40) + 28LL),
                             v10))
      && (v21 & 0xFFFFFFF) != *(_DWORD *)(v22 + 28) )
    {
      v5 = -1073741811;
      goto LABEL_20;
    }
    AddressInScope = IppFindAddressInScopeEx(v22, v21, (__int64)v10);
    if ( !AddressInScope )
    {
      if ( *((_BYTE *)v3 + 16) == 0xFF )
        v24 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      else
        v24 = *((unsigned __int8 *)v3 + 16);
      v25 = v3[2];
      if ( v25 == 16 )
        LOBYTE(v26) = 17;
      else
        v26 = v3[3] | (16 * v25);
      v27 = 0;
      if ( *((_BYTE *)v3 + 25) != 0xFF )
        v27 = *((_BYTE *)v3 + 25);
      AddressOnInterface = IppCreateLocalAddress(v9, v10, a2, InterfaceForThread, v26, *v3, v3[1], v24, 0LL, 1, v27);
      if ( !AddressOnInterface )
      {
        v5 = -1073741670;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    AddressOnInterface = AddressInScope;
LABEL_29:
    IppDereferenceLocalAddress(AddressOnInterface);
    v5 = -1073741270;
    goto LABEL_20;
  }
  if ( v16 == 1 || *(_DWORD *)(AddressOnInterface + 24) != a2 )
    goto LABEL_29;
  if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
  {
    v5 = -1073741790;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v28 )
    IppDereferenceInterface(InterfaceForThread);
  return v5;
}
