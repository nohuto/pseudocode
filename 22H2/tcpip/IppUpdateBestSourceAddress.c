/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C002D610
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C002BE4C (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002C3C8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C00A1C50 (CommonPrefixLength.c)
 *     IppAddressFromNextHop @ 0x1C00A1F50 (IppAddressFromNextHop.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     IppTraceSourceAddressSelection @ 0x1C0177BB0 (IppTraceSourceAddressSelection.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        unsigned __int8 *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10)
{
  unsigned int v10; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  IN6_ADDR **v14; // rax
  char *v15; // rbx
  IN6_ADDR *v16; // rdi
  char *v17; // r9
  __int64 v18; // r11
  unsigned int v19; // edx
  char *v20; // r10
  IN6_ADDR *v21; // r8
  UCHAR v22; // cl
  char v23; // al
  __int64 v24; // rax
  __int64 *v25; // rbx
  unsigned int v26; // r8d
  int v27; // r11d
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // edx
  int v31; // r9d
  unsigned int v32; // r12d
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rbx
  int v36; // edi
  unsigned int *v37; // rsi
  unsigned int v39; // ecx
  int v40; // ecx
  int v41; // eax
  bool v42; // cc
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // r15
  int v49; // ebx
  const void *v50; // rdi
  const void *v51; // rdx
  const void *v52; // rdx
  bool v53; // r15
  char v54; // r8
  char v55; // dl
  bool v56; // zf
  unsigned int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // r11d
  __int64 Hop; // rdi
  unsigned int v61; // ebx
  unsigned int v62; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-81h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-81h]
  __int64 v65; // [rsp+28h] [rbp-79h]
  int v67; // [rsp+3Ch] [rbp-65h]
  __int64 v68; // [rsp+48h] [rbp-59h]
  __int64 v71; // [rsp+60h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-39h] BYREF
  IN6_ADDR v73; // [rsp+80h] [rbp-21h] BYREF

  v10 = 0;
  v12 = 0;
  v71 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  if ( *(int *)(a1 + 104) < 3 )
    return 2LL;
  v13 = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v14 = *(IN6_ADDR ***)(a1 + 16);
  v15 = 0LL;
  v73 = 0LL;
  v16 = *v14;
  if ( (_DWORD)Size != 16 )
  {
    v43 = *(_DWORD *)v16->u.Byte;
    v44 = *(_DWORD *)v16->u.Byte >> 8;
    v16 = &v73;
    v73 = in6addr_v4mappedprefix;
    v73.u.Byte[13] = v44;
    v73.u.Byte[12] = v43;
    v73.u.Byte[15] = HIBYTE(v43);
    v73.u.Byte[14] = BYTE2(v43);
  }
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(&dword_1C0202FA8, 1u);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202FA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedAdd(&dword_1C0202FA8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202FB0 )
    goto LABEL_66;
  v17 = (char *)Src;
  v18 = (unsigned int)dword_1C0202FB0;
  do
  {
    v19 = *((_DWORD *)v17 + 4);
    v20 = v17;
    v21 = v16;
    while ( v19 > 8 )
    {
      v22 = v21->u.Byte[0];
      v21 = (IN6_ADDR *)((char *)v21 + 1);
      v23 = *v20++;
      if ( v22 != v23 )
        goto LABEL_15;
      v19 -= 8;
    }
    if ( (!v19 || v21->u.Byte[0] >> (8 - v19) == (unsigned __int8)*v20 >> (8 - v19))
      && (!v15 || *((_DWORD *)v15 + 4) < *((_DWORD *)v17 + 4)) )
    {
      v15 = v17;
    }
LABEL_15:
    v17 += 28;
    --v18;
  }
  while ( v18 );
  if ( !v15 )
LABEL_66:
    v15 = (char *)&NullPrefixPolicy;
  v24 = *(_QWORD *)(v15 + 20);
  _InterlockedDecrement(&dword_1C0202FA8);
  v67 = HIDWORD(v24);
  KeLowerIrql(NewIrql);
  v25 = *(__int64 **)(a1 + 16);
  v26 = 0;
  v27 = Size;
  v28 = *v25;
  v68 = *v25;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v29 = Buf1[v26];
      v30 = *(unsigned __int8 *)(v26 + v28);
      if ( (_BYTE)v29 != (_BYTE)v30 )
        break;
      v28 = *v25;
      if ( ++v26 == (_DWORD)Size )
        goto LABEL_33;
    }
    v31 = 0;
    if ( ((v30 ^ v29) & 0x80u) == 0 )
    {
      do
        ++v31;
      while ( ((1 << (7 - v31)) & v29) == ((1 << (7 - v31)) & v30) );
    }
    v27 = Size;
    v32 = v31 + 8 * v26;
  }
  else
  {
LABEL_33:
    v32 = 8 * v26;
  }
  v33 = 8 * v27;
  v34 = *a2;
  v65 = *a2;
  if ( !*a2 )
  {
    LOBYTE(v10) = v32 == v33;
    v13 = v10;
LABEL_24:
    v35 = *a2;
LABEL_25:
    v36 = v67;
LABEL_26:
    v37 = a3;
LABEL_27:
    if ( (byte_1C0206DA5 & 2) != 0 )
      IppTraceSourceAddressSelection(a1, v35, Buf1, v12);
    *a2 = a1;
    *v37 = v32;
    *a4 = v36;
    return v13;
  }
  if ( v32 == v33 )
  {
    v12 = 16;
    goto LABEL_24;
  }
  v39 = *((_DWORD *)v25 + 2);
  *(_QWORD *)v73.u.Byte = *(_QWORD *)(v34 + 16);
  v40 = v39 >> 28;
  v41 = *(_DWORD *)(*(_QWORD *)v73.u.Byte + 8LL) >> 28;
  if ( v41 != v40 )
  {
    v12 = 32;
    v13 = 0;
    v35 = v34;
    if ( v41 >= (unsigned int)v40 )
    {
      if ( a6 <= v40 )
        goto LABEL_25;
      goto LABEL_61;
    }
    v42 = v41 < a6;
    goto LABEL_38;
  }
  v45 = *(_DWORD *)(v34 + 104);
  v42 = v45 < *(_DWORD *)(a1 + 104);
  if ( v45 != *(_DWORD *)(a1 + 104) )
  {
    v12 = 48;
    v13 = 0;
    v35 = v34;
LABEL_38:
    if ( v42 )
      goto LABEL_25;
    goto LABEL_61;
  }
  v46 = a9;
  v47 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v34 + 8) == a9) == (v47 == a9) )
  {
    v48 = (__int64)a10;
    if ( a10 )
    {
      v49 = *a10;
      v50 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      if ( *a10 == 1701736521 )
      {
        v51 = a10 + 34;
      }
      else if ( v49 == 1634496585 )
      {
        v51 = (const void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v51 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      }
      if ( !memcmp(Buf1, v51, (unsigned int)Size) )
      {
        v34 = v65;
      }
      else
      {
        if ( v49 == 1701736521 )
        {
          v52 = a10 + 34;
        }
        else if ( v49 == 1634496585 )
        {
          v52 = (const void *)**((_QWORD **)a10 + 2);
        }
        else
        {
          v52 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
        }
        v53 = memcmp((const void *)(a1 + 180), v52, (unsigned int)Size) == 0;
        NewIrqla = v53;
        if ( v49 == 1634496585 )
        {
          v50 = (const void *)**((_QWORD **)a10 + 2);
        }
        else if ( v49 == 1701736521 )
        {
          v50 = a10 + 34;
        }
        v35 = v65;
        if ( v53 != (memcmp((const void *)(v65 + 180), v50, (unsigned int)Size) == 0) )
        {
          v12 = 81;
          v13 = 0;
          if ( NewIrqla )
            goto LABEL_25;
          goto LABEL_61;
        }
        v48 = (__int64)a10;
        v34 = v65;
      }
      v46 = a9;
    }
    v36 = v67;
    if ( (*a4 == a7) == (v67 == a7) )
    {
      v54 = *(_BYTE *)(a1 + 60);
      v55 = *(_BYTE *)(v34 + 60);
      if ( (v55 == 69) == (v54 == 69) )
      {
        if ( v55 != 69 && v55 != 21
          || TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194)
          || (*(_BYTE *)(v46 + 409) & 8) != 0
          || *(_DWORD *)(v71 + 19776) )
        {
          v57 = *(_DWORD *)(v34 + 176);
          if ( v57 == *(_DWORD *)(a1 + 176) )
          {
            if ( v48
              && *(char **)(**(_QWORD **)(v48 + 8) + 40LL) == &Ipv4Global
              && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v48) )
            {
              Hop = IppAddressFromNextHop(v58);
              v12 = 114;
              v61 = CommonPrefixLength(Hop, v68, v59);
              v13 = 0;
              v42 = v61 <= (unsigned int)CommonPrefixLength(Hop, **(_QWORD **)v73.u.Byte, (unsigned int)Size);
              v35 = v65;
              if ( !v42 )
                goto LABEL_25;
            }
            else
            {
              v62 = *(_DWORD *)(a1 + 160);
              v13 = 0;
              v37 = a3;
              v35 = v65;
              v12 = 128;
              if ( v32 <= v62 )
                v62 = v32;
              v32 = v62;
              if ( *a3 < v62 )
                goto LABEL_27;
            }
          }
          else
          {
            v35 = v65;
            v12 = 113;
            v13 = 0;
            if ( v57 < *(_DWORD *)(a1 + 176) )
              goto LABEL_26;
          }
          goto LABEL_61;
        }
        v56 = v54 == 21;
      }
      else
      {
        v56 = v54 == 69;
      }
      v12 = 112;
    }
    else
    {
      v12 = 96;
      v56 = v67 == a7;
    }
    v35 = v65;
    v13 = 0;
    if ( v56 )
      goto LABEL_26;
    goto LABEL_61;
  }
  v12 = 80;
  v13 = 0;
  v35 = v34;
  if ( v47 == a9 )
    goto LABEL_25;
LABEL_61:
  if ( (byte_1C0206DA5 & 2) != 0 )
    IppTraceSourceAddressSelection(v35, a1, Buf1, v12);
  return 0LL;
}
