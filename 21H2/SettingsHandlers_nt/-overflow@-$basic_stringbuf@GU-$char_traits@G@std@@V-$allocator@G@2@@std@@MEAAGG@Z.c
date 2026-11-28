/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1800331A0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180015A78 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v4; // r8
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r12
  void *v11; // rsi
  size_t v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx

  v4 = -1;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return v4;
  if ( a2 == 0xFFFF )
    return 0LL;
  v6 = **(_QWORD **)(a1 + 64);
  v7 = **(int **)(a1 + 88);
  v8 = v6 + 2 * v7;
  if ( v6 && v6 < v8 )
  {
    *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
    *(_QWORD *)(a1 + 104) = v6 + 2;
    return a2;
  }
  v9 = 0LL;
  v10 = 32LL;
  v11 = **(void ***)(a1 + 24);
  if ( v6 )
  {
    v9 = (__int64)(v8 - (_QWORD)v11) >> 1;
    if ( v9 >= 0x20 )
    {
      if ( v9 >= 0x3FFFFFFF )
      {
        v10 = 0x7FFFFFFFLL;
        if ( v9 >= 0x7FFFFFFF )
          return v4;
      }
      else
      {
        v10 = 2 * v9;
      }
    }
  }
  v12 = 2 * v9;
  v13 = (__int64)std::allocator<unsigned short>::allocate(v7, v10);
  memcpy_0((void *)v13, v11, v12);
  v14 = v12 + v13;
  *(_QWORD *)(a1 + 104) = v12 + v13 + 2;
  **(_QWORD **)(a1 + 32) = v13;
  **(_QWORD **)(a1 + 64) = v12 + v13;
  **(_DWORD **)(a1 + 88) = (__int64)(2 * v10 - v12) >> 1;
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
  {
    **(_QWORD **)(a1 + 24) = v13;
    **(_QWORD **)(a1 + 56) = 0LL;
    **(_DWORD **)(a1 + 80) = v13 >> 1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 104);
    v16 = (__int64)(**(_QWORD **)(a1 + 56) - (_QWORD)v11) >> 1;
    **(_QWORD **)(a1 + 24) = v13;
    v14 = v13 + 2 * v16;
    **(_QWORD **)(a1 + 56) = v14;
    **(_DWORD **)(a1 + 80) = (v15 - v14) >> 1;
  }
  v17 = *(_DWORD *)(a1 + 112);
  if ( (v17 & 1) == 0 )
    goto LABEL_21;
  if ( v12 < 0x1000 )
  {
LABEL_20:
    operator delete(v11);
    v17 = *(_DWORD *)(a1 + 112);
LABEL_21:
    *(_DWORD *)(a1 + 112) = v17 | 1;
    *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
    return a2;
  }
  v18 = *((_QWORD *)v11 - 1);
  if ( (unsigned __int64)v11 - v18 - 8 <= 0x1F )
  {
    v11 = (void *)*((_QWORD *)v11 - 1);
    goto LABEL_20;
  }
  _o__invalid_parameter_noinfo_noreturn(v18, v14);
  __debugbreak();
  return v4;
}
