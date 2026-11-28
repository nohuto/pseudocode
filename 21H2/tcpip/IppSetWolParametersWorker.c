/*
 * XREFs of IppSetWolParametersWorker @ 0x1C01543B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x1C0091D34 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0154FF8 (IppUpdateWolForAllAddresses.c)
 *     IppAddWolForAddress @ 0x1C0164044 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C01665F0 (IppRemoveWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C0167160 (IppUpdateWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // r8
  unsigned __int64 *v7; // r10
  size_t v8; // rdi
  char v9; // al
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  size_t v12; // r14
  __int64 v13; // rdi
  volatile signed __int32 *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+28h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = *(_QWORD *)(v2 + 8);
      LOBYTE(v6) = 1;
LABEL_6:
      LOBYTE(a2) = *(_BYTE *)(v2 + 18);
      IppAddWolForAddress(v4, a2, v6);
      goto LABEL_25;
    }
    if ( (v5 & 8) != 0 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL), v2);
    }
    else if ( (v5 & 0x40) != 0 )
    {
      LOBYTE(a2) = 1;
      IppRemoveWolForAddress(v4, a2);
    }
  }
  else
  {
    v7 = *(unsigned __int64 **)v2;
    v17 = 0LL;
    v22 = 0LL;
    v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v7 + 40) + 16LL) + 6LL);
    v9 = *(_BYTE *)(v2 + 16);
    if ( (v9 & 1) != 0 )
    {
      v21 = 0LL;
      v19 = v7[14];
      v10 = v7[15];
      HIDWORD(v19) = 10 - (*(_BYTE *)(v2 + 17) != 0);
      v18 = 0LL;
      v20 = 0LL;
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v10 + 24) + 16LL))(&v18);
      v9 = *(_BYTE *)(v2 + 16);
      v7 = *(unsigned __int64 **)v2;
    }
    if ( (v9 & 3) != 0 && (int)IppGetNextAddress((volatile signed __int32 *)v7, 0LL, (__int64)(v7 + 76), &v17) >= 0 )
    {
      v12 = v8;
      do
      {
        v13 = v17;
        if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
        {
          if ( *(_BYTE *)(v2 + 17) )
          {
            if ( *(int *)(v17 + 104) >= 3 )
            {
              LOBYTE(v11) = *(_BYTE *)(v2 + 18);
              IppAddWolForAddress(v17, v11, 0LL);
            }
          }
          else
          {
            IppRemoveWolForAddress(v17, 0LL);
          }
        }
        else
        {
          IppUpdateWolForAddress(v17, v2);
        }
        memmove(&v22, **(const void ***)(v13 + 16), v12);
        IppDereferenceLocalAddress(v13);
      }
      while ( (int)IppGetNextAddress(*(volatile signed __int32 **)v2, &v22, *(_QWORD *)v2 + 608LL, &v17) >= 0 );
    }
    if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
    {
      v14 = *(volatile signed __int32 **)v2;
      v21 = 0LL;
      v19 = 0LL;
      *(_QWORD *)&v19 = *((_QWORD *)v14 + 14);
      v15 = *((_QWORD *)v14 + 15);
      HIDWORD(v19) = 12 - (*(_BYTE *)(v2 + 19) != 0);
      v18 = 0LL;
      v20 = 0LL;
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v15 + 24) + 16LL))(&v18);
    }
  }
LABEL_25:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v16 = *(_QWORD *)(v2 + 8);
  if ( v16 )
    IppDereferenceLocalAddress(v16);
  ExFreePoolWithTag(P, 0);
}
