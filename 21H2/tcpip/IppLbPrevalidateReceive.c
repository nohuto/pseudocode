/*
 * XREFs of IppLbPrevalidateReceive @ 0x1C004C490
 * Callers:
 *     IppLbIndicatePackets @ 0x1C004B360 (IppLbIndicatePackets.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned int v4; // r13d
  unsigned __int8 v5; // si
  _QWORD *v6; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // rbp
  int v11; // eax
  unsigned __int16 v12; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v16; // r12
  __int16 v17; // cx
  char v18; // dl
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // ebx
  __int64 v23; // rax
  _WORD *v24; // rsi
  __int64 v25; // r13
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  ULONG v30; // r10d
  char *v31; // rax
  ULONG v32; // ecx
  _QWORD *v33; // rcx
  __int16 v35; // dx
  int v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+38h] [rbp-50h]
  unsigned __int8 v38; // [rsp+90h] [rbp+8h]
  int v39; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v5 = 0;
  v6 = (_QWORD *)*a2;
  v39 = 0;
  do
  {
    v9 = v6[1];
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C0202A50[8 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *((_DWORD *)v6 + 8);
    if ( v11 != 6 && v11 != 17 )
      break;
    v12 = *((_WORD *)v6 + 30);
    if ( v12 != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(v6[26] + 8LL) + 432LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = *((_WORD *)v6 + 30);
      CurrentMdl = v10->CurrentMdl;
    }
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v36 = *((_DWORD *)v6 + 47);
    v16 = &MappedSystemVa[CurrentMdlOffset];
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < v36 + (unsigned int)v12 )
      break;
    v17 = *(_WORD *)(a1 + 28);
    if ( v17 == 2 )
    {
      v35 = *((_WORD *)v16 + 3);
      if ( (__ROR2__(v35 & 0xFF1F, 8) & 0x1FFF) != 0 || (v35 & 0x20) != 0 )
        break;
    }
    if ( *((_DWORD *)v6 + 62) != 1 || v5 && v5 != *((_DWORD *)v6 + 8) )
      break;
    v5 = *((_BYTE *)v6 + 32);
    v18 = 0;
    v38 = v5;
    if ( v5 == 6 )
    {
      v18 = v16[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v17 == 23 && !*(_WORD *)&v16[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v19 = *(_DWORD *)(v9 + 136);
    *(_QWORD *)(v9 + 112) = 0LL;
    v20 = v19 & 0x7FFFFFFF;
    v21 = v19 | 0x80000000;
    if ( !v18 )
      v21 = v20;
    *(_DWORD *)(v9 + 136) = v21;
    v22 = 0;
    *((_BYTE *)v6 + 16) |= 9u;
    v23 = v6[27];
    *((_BYTE *)v6 + 17) = 0;
    v24 = **(_WORD ***)(v23 + 16);
    v37 = *(_QWORD *)(v6[26] + 8LL);
    v25 = *(_QWORD *)(*(_QWORD *)v37 + 40LL);
    v26 = (*(__int64 (__fastcall **)(_WORD *))(v25 + 160))(v24);
    if ( v26 == 14 )
      goto LABEL_27;
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      if ( !*v24 && !v24[1] && !v24[2] && !v24[3] && !v24[4] && !v24[5] && !v24[6] && v24[7] == 256 )
        goto LABEL_27;
LABEL_47:
      v22 = IppGetInterfaceScopeZoneInline(v37, v26) & 0xFFFFFFF;
      goto LABEL_27;
    }
    if ( *(_BYTE *)v24 != 127 )
      goto LABEL_47;
LABEL_27:
    v27 = v6[27];
    v5 = v38;
    *((_DWORD *)v6 + 5) = v22;
    v28 = **(_QWORD **)(v27 + 16);
    v29 = v6[26];
    v6[4] = v29;
    v6[3] = v28;
    *((_DWORD *)v6 + 10) = *(_DWORD *)(v29 + 160);
    *((_DWORD *)v6 + 11) = v38;
    v30 = v36 + *(unsigned __int16 *)(a1 + 40);
    *((_DWORD *)v6 + 12) = v30;
    v6[7] = *(_QWORD *)(v27 + 8);
    *((_DWORD *)v6 + 16) = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    v31 = &v16[*(unsigned __int16 *)(a1 + 40)];
    v6[10] = 0LL;
    v6[9] = v31;
    if ( v30 )
    {
      v32 = v30 + v10->CurrentMdlOffset;
      if ( v32 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v30;
        v10->DataLength -= v30;
        v10->CurrentMdlOffset = v32;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v30, 0, 0LL);
      }
    }
    v33 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v33;
      *v33 = 0LL;
      if ( (_QWORD *)a2[1] == v33 )
        a2[1] = a2;
    }
    v4 = ++v39;
    **(_QWORD **)(a3 + 8) = v6;
    *(_QWORD *)(a3 + 8) = v6;
    v6 = (_QWORD *)*a2;
  }
  while ( *a2 );
  if ( v4 )
    *a4 = v5;
  return v4;
}
