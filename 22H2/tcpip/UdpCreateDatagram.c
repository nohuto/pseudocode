/*
 * XREFs of UdpCreateDatagram @ 0x1C0024C90
 * Callers:
 *     UdpSegmentMessage @ 0x1C0024920 (UdpSegmentMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpCreateDatagram(
        __int64 a1,
        PMDL *a2,
        int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int16 *a9)
{
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v14; // r12
  _BYTE *v15; // rbp
  __int64 v16; // rax
  PMDL v17; // rsi
  char v18; // dl
  __int64 v19; // rcx
  char *v20; // rax
  char *v21; // rcx
  __int16 v22; // ax
  ULONG v24; // r13d
  struct _MDL *Mdl; // rax
  struct _MDL *v26; // r13
  struct _MDL *i; // r8
  int v28; // eax
  PMDL v29; // rcx
  int v30; // eax
  bool v31; // zf
  PMDL v32; // rax
  ULONG v33; // eax
  char *VirtualAddress; // [rsp+70h] [rbp+8h]
  ULONG BufferSize; // [rsp+88h] [rbp+20h] BYREF

  v10 = a4;
  v11 = *(_QWORD *)(a1 + 32);
  v14 = 0LL;
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    v15 = *(_BYTE **)(v11 + 24);
  else
    v15 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( (_DWORD)v10 )
  {
    v16 = (unsigned int)*a3;
    v17 = *a2;
    if ( (_DWORD)v16 )
    {
      v24 = v17->ByteCount - v16;
      if ( (unsigned int)v10 < v24 )
        v24 = v10;
      VirtualAddress = (char *)v17->StartVa + v17->ByteOffset + v16;
      Mdl = IoAllocateMdl(VirtualAddress, v24, 0, 0, 0LL);
      v17 = Mdl;
      if ( !Mdl )
        return 3221225495LL;
      IoBuildPartialMdl(*a2, Mdl, VirtualAddress, v24);
      v15[80] = 1;
      if ( (unsigned int)v10 > v24 )
        v17->Next = (*a2)->Next;
    }
  }
  else
  {
    v17 = 0LL;
  }
  **(_QWORD **)(a1 + 8) = v17;
  NetioExtendNetBuffer(a1, (unsigned int)v10);
  v18 = a8;
  if ( a7 || a8 )
  {
    v26 = *(struct _MDL **)(a1 + 8);
    for ( i = v26->Next; i; i = i->Next )
    {
      v26 = i;
      v14 += i->ByteCount;
      if ( v14 >= v10 )
        break;
    }
    if ( a7 && (_DWORD)v10 )
    {
      if ( !v15[80] || v17->Next )
      {
        v29 = v26;
        v30 = v26->ByteCount - v14;
        *a2 = v26;
        v28 = v10 + v30;
        *a3 = v28;
      }
      else
      {
        *a3 += v10;
        v28 = *a3;
        v29 = *a2;
      }
      if ( v28 == v29->ByteCount )
      {
        *a2 = v29->Next;
        *a3 = 0;
      }
    }
    if ( v18 )
    {
      v31 = v26->Next == 0LL;
      BufferSize = 64;
      if ( v31 )
      {
        v32 = NetioAllocateMdl(&BufferSize);
        v26->Next = v32;
        if ( v32 )
        {
          v32->Next = 0LL;
          NetioExtendNetBuffer(a1, BufferSize);
          v33 = BufferSize;
          *(_DWORD *)(a1 + 24) -= BufferSize;
          *(_DWORD *)(a1 + 88) += v33;
          *(_DWORD *)(a1 + 92) |= 4u;
        }
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    v20 = *(char **)(v19 + 24);
  else
    v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
  v21 = &v20[*(unsigned int *)(a1 + 16)];
  *(_WORD *)v21 = a5;
  *((_WORD *)v21 + 1) = a6;
  if ( a9 )
  {
    v22 = *a9;
    *((_WORD *)v21 + 2) = 0;
  }
  else
  {
    v22 = 0;
    *((_WORD *)v21 + 2) = __ROR2__(v10 + 8, 8);
  }
  *((_WORD *)v21 + 3) = v22;
  return 0LL;
}
