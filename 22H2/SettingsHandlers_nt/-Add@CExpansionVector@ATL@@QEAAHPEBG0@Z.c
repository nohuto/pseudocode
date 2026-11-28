/*
 * XREFs of ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x180011814
 * Callers:
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180011AC0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s @ 0x180013FF8 (memcpy_s.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180226458 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall ATL::CExpansionVector::Add(
        ATL::CExpansionVector *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r13
  const unsigned __int16 *v4; // r12
  ATL::CExpansionVector *v5; // r15
  int v6; // r14d
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  void *v9; // rax
  __int64 v10; // rcx
  void *v11; // rbx
  void *v12; // rax
  errno_t v13; // eax
  errno_t v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r8
  _QWORD *v19; // rax
  void *v20; // rdi
  void *Destination; // [rsp+20h] [rbp-68h]
  void *v23; // [rsp+28h] [rbp-60h]
  void *v26; // [rsp+30h] [rbp-58h]
  rsize_t DestinationSize; // [rsp+38h] [rbp-50h]
  void *v29; // [rsp+40h] [rbp-48h]
  rsize_t SourceSize; // [rsp+48h] [rbp-40h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  if ( a2 && a3 )
  {
    v6 = 0;
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    SourceSize = 2 * v7 + 2;
    v8 = 2 * SourceSize;
    if ( !is_mul_ok(SourceSize, 2uLL) )
      v8 = -1LL;
    try
    {
      v9 = operator new[](v8);
      Destination = v9;
      v23 = v9;
    }
    catch ( ... )
    {
      v5 = this;
      v3 = a3;
      v4 = a2;
      v6 = 0;
      v9 = v23;
      Destination = v23;
    }
    try
    {
      v20 = v9;
      v29 = v9;
      v10 = -1LL;
      do
        ++v10;
      while ( v3[v10] );
      DestinationSize = 2LL * ((int)v10 + 1);
      v11 = operator new[](saturated_mul(DestinationSize, 2uLL));
      v26 = v11;
      v12 = Destination;
    }
    catch ( ... )
    {
      v5 = this;
      v3 = a3;
      v4 = a2;
      v6 = 0;
      v12 = v23;
      Destination = v23;
      v20 = v29;
      v11 = v26;
    }
    if ( !v12 || !v11 )
    {
      v6 = -2147024882;
      goto LABEL_30;
    }
    v13 = memcpy_s(v12, SourceSize, v4, SourceSize);
    if ( v13 )
    {
      if ( v13 == 12 )
        goto LABEL_36;
      if ( v13 == 22 || v13 == 34 )
        goto LABEL_35;
      if ( v13 != 80 )
        goto LABEL_34;
    }
    v14 = memcpy_s(v11, DestinationSize, v3, DestinationSize);
    if ( !v14 )
      goto LABEL_21;
    if ( v14 != 12 )
    {
      if ( v14 != 22 && v14 != 34 )
      {
        if ( v14 == 80 )
        {
LABEL_21:
          v15 = _o__recalloc(*(_QWORD *)v5, *((_DWORD *)v5 + 4) + 1, 8LL);
          if ( !v15
            || (*(_QWORD *)v5 = v15, (v16 = _o__recalloc(*((_QWORD *)v5 + 1), *((_DWORD *)v5 + 4) + 1, 8LL)) == 0) )
          {
            v6 = -2147024882;
LABEL_32:
            operator delete(v11);
            operator delete(v20);
            return v6 >= 0;
          }
          *((_QWORD *)v5 + 1) = v16;
          v17 = *((int *)v5 + 4);
          v18 = (_QWORD *)(*(_QWORD *)v5 + 8 * v17);
          if ( v18 )
          {
            *v18 = Destination;
            v16 = *((_QWORD *)v5 + 1);
          }
          v19 = (_QWORD *)(v16 + 8 * v17);
          if ( v19 )
            *v19 = v11;
          ++*((_DWORD *)v5 + 4);
LABEL_30:
          if ( v6 >= 0 )
          {
            v20 = 0LL;
            v11 = 0LL;
          }
          goto LABEL_32;
        }
LABEL_34:
        ATL::AtlThrowImpl(-2147467259);
      }
LABEL_35:
      ATL::AtlThrowImpl(-2147024809);
    }
LABEL_36:
    ATL::AtlThrowImpl(-2147024882);
  }
  return 0LL;
}
