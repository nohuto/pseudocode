/*
 * XREFs of sub_180044E20 @ 0x180044E20
 * Callers:
 *     sub_18000F238 @ 0x18000F238 (sub_18000F238.c)
 *     sub_180082EF4 @ 0x180082EF4 (sub_180082EF4.c)
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_180261038 @ 0x180261038 (sub_180261038.c)
 *     sub_180261118 @ 0x180261118 (sub_180261118.c)
 *     sub_180265618 @ 0x180265618 (sub_180265618.c)
 *     sub_1802B50FC @ 0x1802B50FC (sub_1802B50FC.c)
 *     sub_1804B2DAC @ 0x1804B2DAC (sub_1804B2DAC.c)
 *     sub_1804B53CC @ 0x1804B53CC (sub_1804B53CC.c)
 * Callees:
 *     sub_180044FB4 @ 0x180044FB4 (sub_180044FB4.c)
 *     sub_1800832F4 @ 0x1800832F4 (sub_1800832F4.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044E20(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        void *Src,
        int a6,
        int a7,
        size_t a8)
{
  size_t v9; // rbp
  int v11; // r13d
  unsigned int v12; // r10d
  unsigned __int64 v13; // r8
  unsigned int i; // eax
  int v15; // edx
  unsigned int v16; // esi
  __int64 v17; // r15
  __int64 *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 v22; // r12
  int v23; // r9d
  unsigned int v24; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  v11 = -2147467259;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v12 = *(_DWORD *)(a1 + 12);
    if ( *(_QWORD *)a1 )
    {
      v16 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))a1)(a3, a4, v12);
    }
    else
    {
      v13 = 0LL;
      for ( i = 314159269; v13 < a4; i ^= (i >> 2) + 2080 * i + v15 )
        v15 = a3[v13++];
      v16 = (i & 0x7FFFFFFF) % v12;
    }
    v17 = 8LL * v16;
    v18 = *(__int64 **)(v17 + *(_QWORD *)(a1 + 16));
    if ( v18 )
    {
      v22 = *(unsigned int *)(a1 + 32);
      while ( (_DWORD)v9 != *((_DWORD *)v18 + 2) || memcmp(a3, (char *)v18 + v22, v9) )
      {
        v18 = (__int64 *)*v18;
        if ( !v18 )
          goto LABEL_7;
      }
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        v11 = sub_1800832F4(a1, (int)v18, 0, v23, 0LL, Size);
        if ( v11 >= 0 )
        {
          v24 = *(_DWORD *)(a1 + 24);
          if ( a6 == v24 )
          {
            v11 = 0;
            memcpy((char *)v18 + *(unsigned int *)(a1 + 28), Src, v24);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_7:
      if ( a6 == *(_DWORD *)(a1 + 24) && v16 < *(_DWORD *)(a1 + 12) )
      {
        v19 = LocalAlloc(0x40u, (unsigned int)(v9 + *(_DWORD *)(a1 + 32)));
        v20 = v19;
        if ( v19 )
        {
          *((_DWORD *)v19 + 2) = v9;
          v11 = 0;
          memcpy((char *)v19 + *(unsigned int *)(a1 + 32), a3, v9);
          memcpy((char *)v20 + *(unsigned int *)(a1 + 28), Src, *(unsigned int *)(a1 + 24));
          *v20 = *(_QWORD *)(v17 + *(_QWORD *)(a1 + 16));
          *(_QWORD *)(v17 + *(_QWORD *)(a1 + 16)) = v20;
          if ( ++*(_DWORD *)(a1 + 8) > *(_DWORD *)(a1 + 12) )
            sub_180044FB4(a1);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v11;
}
