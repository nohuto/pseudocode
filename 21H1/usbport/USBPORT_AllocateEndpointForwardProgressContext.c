/*
 * XREFs of USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003C450
 * Callers:
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003C6A0 (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateEndpointForwardProgressContext(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  int v6; // edi
  unsigned int v7; // ebp
  char *PoolWithTag; // rax
  char *v9; // rbx
  PMDL Mdl; // rax
  _QWORD *v11; // rsi
  unsigned int v12; // r14d
  PVOID v13; // rax
  PVOID v14; // rbp
  _QWORD *v15; // rsi
  unsigned int v16; // eax
  unsigned int v17; // r14d
  PVOID v18; // rax
  PVOID v19; // rbp
  struct _MDL *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  unsigned int v24; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v24 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 2144) + 8LL)
                                                                                         + 104LL))(
         *(_QWORD *)(v3 + 2144),
         0LL,
         0LL,
         (unsigned int)(a3 + 4096),
         &v24,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 1096) + 80LL)
       + 152 * ((unsigned int)(a3 + 4096) / (*(_DWORD *)(v3 + 2152) << 12))
       + 24 * (((unsigned int)(a3 + 4095) >> 12) + 47);
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x50uLL, 0x70627375u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x50uLL);
      Mdl = IoAllocateMdl(0LL, a3 + 4096, 0, 0, 0LL);
      *((_QWORD *)v9 + 1) = Mdl;
      if ( !Mdl )
        goto LABEL_4;
      v11 = v9 + 32;
      *((_DWORD *)v9 + 7) = v7;
      if ( v9 != (char *)-32LL )
      {
        *v11 = 0LL;
        if ( v7 )
        {
          v12 = v7;
          v13 = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x70627375u);
          v14 = v13;
          if ( v13 )
          {
            memset(v13, 0, v12);
            *v11 = v14;
          }
        }
      }
      if ( !*v11 )
        goto LABEL_4;
      v15 = v9 + 56;
      *((_DWORD *)v9 + 16) = v24;
      v16 = v24;
      if ( v9 != (char *)-56LL )
      {
        *v15 = 0LL;
        if ( v16 )
        {
          v17 = v16;
          v18 = ExAllocatePoolWithTag(NonPagedPoolNx, v16, 0x70627375u);
          v19 = v18;
          if ( v18 )
          {
            memset(v18, 0, v17);
            *v15 = v19;
          }
        }
      }
      if ( *v15 )
      {
        *(_DWORD *)v9 = a3;
        *(_QWORD *)(a2 + 696) = v9;
        v9 = 0LL;
      }
      else
      {
LABEL_4:
        v6 = -1073741670;
      }
      if ( v9 )
      {
        v20 = (struct _MDL *)*((_QWORD *)v9 + 1);
        if ( v20 )
          IoFreeMdl(v20);
        v21 = (void *)*((_QWORD *)v9 + 4);
        if ( v21 )
          ExFreePoolWithTag(v21, 0x70627375u);
        v22 = (void *)*((_QWORD *)v9 + 7);
        if ( v22 )
          ExFreePoolWithTag(v22, 0x70627375u);
        ExFreePoolWithTag(v9, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
