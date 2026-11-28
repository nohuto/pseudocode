/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x180036D44
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x1800203EC (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Xlength @ 0x180038D1C (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180038D1C.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  size_t v11; // rax
  size_t v12; // rcx
  void *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // r9
  char *v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  char *v21; // rdx
  char *v22; // rdx
  __int64 v23; // rbx
  char **v24; // rbx
  char **v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-48h]
  char **v30; // [rsp+78h] [rbp+10h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
LABEL_40:
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v10 = v9 + (v9 >> 1);
    if ( v10 < v8 )
      v10 = v8;
  }
  else
  {
    v10 = v8;
  }
  v31 = v10;
  v11 = 40 * v10;
  v29 = 5 * v10;
  if ( v10 > 0x666666666666666LL )
    v11 = -1LL;
  if ( v11 < 0x1000 )
  {
    if ( v11 )
      v16 = operator new(v11);
    else
      v16 = 0LL;
  }
  else
  {
    v12 = v11 + 39;
    if ( v11 + 39 < v11 )
      v12 = -1LL;
    v13 = operator new(v12);
    if ( !v13 )
    {
LABEL_39:
      _o__invalid_parameter_noinfo_noreturn(v15, v14);
      __debugbreak();
      goto LABEL_40;
    }
    v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v16 - 1) = v13;
  }
  v17 = 40 * v6;
  v18 = (char *)&v16[5 * v6];
  try
  {
    *((_QWORD *)v18 + 2) = 0LL;
    *((_QWORD *)v18 + 3) = 0LL;
    *(_OWORD *)v18 = *(_OWORD *)a3;
    *((_OWORD *)v18 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    v18[32] = *(_BYTE *)(a3 + 32);
    v30 = (char **)v18;
    v19 = a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v21 - 1) = 0LL;
          *(_QWORD *)v21 = 0LL;
          *(_OWORD *)(v21 - 24) = *(_OWORD *)v20;
          *(_OWORD *)(v21 - 8) = *(_OWORD *)(v20 + 16);
          *(_QWORD *)(v20 + 16) = 0LL;
          *(_QWORD *)(v20 + 24) = 7LL;
          *(_WORD *)v20 = 0;
          v21[8] = *(_BYTE *)(v20 + 32);
          v21 += 40;
          v20 += 40LL;
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != a2 )
      {
        v22 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v22 - 1) = 0LL;
          *(_QWORD *)v22 = 0LL;
          *(_OWORD *)(v22 - 24) = *(_OWORD *)v20;
          *(_OWORD *)(v22 - 8) = *(_OWORD *)(v20 + 16);
          *(_QWORD *)(v20 + 16) = 0LL;
          *(_QWORD *)(v20 + 24) = 7LL;
          *(_WORD *)v20 = 0;
          v22[8] = *(_BYTE *)(v20 + 32);
          v22 += 40;
          v20 += 40LL;
        }
        while ( v20 != a2 );
        v19 = a1[1];
      }
      v30 = (char **)v16;
      if ( a2 != v19 )
      {
        v20 = (__int64)(v18 + 64);
        v23 = a2 - (_QWORD)v16 - v17;
        do
        {
          *(_QWORD *)(v20 - 8) = 0LL;
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 - 24) = *(_OWORD *)(v23 + v20 - 64);
          *(_OWORD *)(v20 - 8) = *(_OWORD *)(v23 + v20 - 48);
          *(_QWORD *)(v23 + v20 - 48) = 0LL;
          *(_QWORD *)(v23 + v20 - 40) = 7LL;
          *(_WORD *)(v23 + v20 - 64) = 0;
          *(_BYTE *)(v20 + 8) = *(_BYTE *)(v23 + v20 - 32);
          v20 += 40LL;
        }
        while ( v23 + v20 - 64 != v19 );
      }
    }
  }
  catch ( ... )
  {
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy(
      v20,
      v30,
      (char **)v18 + 5);
    std::allocator__anonymous_namespace_::DriverInfo_::deallocate(v28, v16, v31);
    throw;
  }
  v24 = (char **)*a1;
  if ( *a1 )
  {
    v25 = (char **)a1[1];
    if ( v24 != v25 )
    {
      do
      {
        std::wstring::~wstring(v24);
        v24 += 5;
      }
      while ( v24 != v25 );
      v24 = (char **)*a1;
    }
    v26 = 40 * ((a1[2] - (__int64)v24) / 40);
    if ( v26 < 0x1000 )
      goto LABEL_37;
    v14 = v26 + 39;
    v15 = (__int64)*(v24 - 1);
    if ( (unsigned __int64)v24 - v15 - 8 <= 0x1F )
    {
      v24 = (char **)*(v24 - 1);
LABEL_37:
      operator delete(v24);
      goto LABEL_38;
    }
    goto LABEL_39;
  }
LABEL_38:
  *a1 = (__int64)v16;
  a1[1] = (__int64)&v16[5 * v8];
  a1[2] = (__int64)&v16[v29];
  return v18;
}
