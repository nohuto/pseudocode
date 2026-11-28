/*
 * XREFs of USBPORT_Core_AllocateAbortRequest @ 0x1C00051D0
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C000A2B0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

_QWORD *__fastcall USBPORT_Core_AllocateAbortRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  ULONG_PTR v6; // r14
  int v9; // r15d
  _QWORD *v11; // rbx
  char *PoolWithTag; // rax
  char *v13; // rsi
  int v14; // eax
  __m128i *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __m128i v18; // xmm0
  __int64 v20; // rcx
  __int16 v21; // ax
  __int64 v22; // rdi
  char *v23; // [rsp+30h] [rbp-38h]
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v24 = 0LL;
  v9 = a1;
  USBPORT_AssertSig(v6);
  v11 = 0LL;
  v23 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xD8uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xD8uLL);
    v11 = v13;
    v14 = 0;
    v23 = v13;
  }
  else
  {
    v14 = 3;
    v13 = 0LL;
  }
  if ( v13 )
  {
    if ( v14 == 3
      || (USBPORT_ReferenceEndpoint(v9, a2, (unsigned int)&v24, (_DWORD)v11, 2018656833) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v11, 0x70627375u);
      return 0LL;
    }
    else
    {
      v15 = (__m128i *)(v13 + 184);
      v11[15] = v24;
      v16 = a5;
      v11[14] = a2;
      v11[10] = v16;
      v17 = a6;
      v11[9] = a4;
      v11[11] = a3;
      v11[12] = v17;
      *((_DWORD *)v11 + 16) = 1483891297;
      v11[20] = v11 + 19;
      v11[19] = v11 + 19;
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[7] = 0LL;
      v11 = v23;
      *((_QWORD *)v23 + 13) = KeGetCurrentThread();
      *((_DWORD *)v23 + 42) = 0;
      *((_DWORD *)v23 + 43) = 0;
      *((_WORD *)v23 + 88) = *(_WORD *)(v6 + 1364);
      *((_WORD *)v23 + 89) = *(_WORD *)(v6 + 1366);
      if ( a3 )
      {
        v20 = 16LL;
        *((_WORD *)v23 + 90) = *(_WORD *)(a3 + 140);
        v21 = *(_WORD *)(a3 + 142);
        v22 = a3 - (_QWORD)v23;
        *((_WORD *)v23 + 91) = v21;
        do
        {
          v15->m128i_i16[0] = *(__int16 *)((char *)v15[4].m128i_i16 + v22);
          v15 = (__m128i *)((char *)v15 + 2);
          --v20;
        }
        while ( v20 );
      }
      else
      {
        *((_DWORD *)v23 + 45) = -1;
        v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x3F003Fu), 0);
        *v15 = v18;
        *(__m128i *)(v13 + 200) = v18;
      }
    }
  }
  return v11;
}
