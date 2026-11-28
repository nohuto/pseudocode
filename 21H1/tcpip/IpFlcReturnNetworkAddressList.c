/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C00865E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0086834 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 *v3; // r12
  _WORD *v4; // rbx
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int16 v11; // r13
  unsigned int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned __int64 v15; // rax
  unsigned int v16; // ebp
  unsigned int v17; // eax
  _WORD *PoolWithTag; // rax
  __int64 v19; // r8
  __int64 *v20; // r8
  int NextAddress; // edi
  __int64 *v22; // rbp
  __int64 v23; // rdi
  __int64 v24; // r8
  int v25; // esi
  int v27; // r8d
  unsigned __int16 v28; // [rsp+20h] [rbp-88h]
  __int64 v29; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-78h]
  __int64 *v31; // [rsp+38h] [rbp-70h]
  _DWORD *v32; // [rsp+40h] [rbp-68h]
  _QWORD *v33; // [rsp+48h] [rbp-60h]
  __int128 v34; // [rsp+50h] [rbp-58h] BYREF

  v3 = *(__int64 **)a1;
  v4 = 0LL;
  v29 = 0LL;
  v32 = a3;
  v5 = *(_DWORD *)(a1 + 8);
  v33 = a2;
  v34 = 0LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    v27 = v6 - 1;
    if ( v27 )
    {
      if ( v27 == 2 )
        v7 = 82LL;
      else
        v7 = 85LL;
    }
    else
    {
      v7 = 79LL;
    }
  }
  else
  {
    v7 = 76LL;
  }
  v8 = &v3[v7];
  v9 = *v3;
  v31 = v8;
  v10 = *(_QWORD *)(v9 + 40);
  v11 = *(_WORD *)(v10 + 28);
  v28 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v12 = 20;
  if ( v11 != 2 )
    v12 = 32;
  while ( 1 )
  {
    v13 = 0;
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x614E4C4Eu);
      v4 = 0LL;
    }
    v14 = *((_DWORD *)v8 + 4);
    v15 = v12 * (unsigned __int64)v14;
    v16 = -1;
    if ( v15 > 0xFFFFFFFF )
      goto LABEL_37;
    v17 = v15 + 6;
    if ( v17 >= 6 )
      v16 = v17;
    v30 = v16;
    if ( v17 < 6 )
    {
LABEL_37:
      NextAddress = -1073741675;
      goto LABEL_23;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x614E4C4Eu);
    v4 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, v16);
    v20 = v31;
    v4[2] = (v11 != 2) + 2;
    NextAddress = IppGetNextAddress(v3, 0LL, v20, &v29);
    if ( !NextAddress )
    {
      v22 = v31;
      do
      {
        if ( v13 >= v14 )
          break;
        v23 = v29;
        v24 = v12 * v13;
        if ( v11 == 2 )
        {
          *(_DWORD *)((char *)v4 + v24 + 6) = 131088;
          *(_DWORD *)((char *)v4 + v24 + 14) = ***(_DWORD ***)(v23 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v4 + v24 + 6) = 196636;
          *(_OWORD *)((char *)v4 + v24 + 18) = *(_OWORD *)**(_QWORD **)(v23 + 16);
          *(_DWORD *)((char *)v4 + v24 + 34) = *(_DWORD *)(*(_QWORD *)(v23 + 16) + 8LL);
        }
        memmove(&v34, **(const void ***)(v23 + 16), v28);
        IppDereferenceLocalAddress(v23);
        ++*(_DWORD *)v4;
        ++v13;
        NextAddress = IppGetNextAddress(v3, &v34, v22, &v29);
      }
      while ( !NextAddress );
      v16 = v30;
    }
    if ( v13 == v14 && NextAddress >= 0 )
      NextAddress = 261;
    if ( NextAddress != 261 )
      goto LABEL_23;
    v8 = v31;
  }
  NextAddress = -1073741670;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v19,
      L"Network address list for FL provider (IPNG)");
LABEL_23:
  v25 = 0;
  if ( NextAddress != -2147483622 )
    v25 = NextAddress;
  if ( v25 < 0 && v4 )
  {
    ExFreePoolWithTag(v4, 0x614E4C4Eu);
    v4 = 0LL;
  }
  *v32 = v4 != 0LL ? v16 : 0;
  *v33 = v4;
  return (unsigned int)v25;
}
