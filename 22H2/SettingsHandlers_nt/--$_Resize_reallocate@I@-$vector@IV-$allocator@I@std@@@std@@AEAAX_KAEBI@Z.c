/*
 * XREFs of ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CC8B0
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800C9558 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(
        const void **a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // r12
  size_t v11; // rdx
  size_t v12; // rcx
  void *v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  _QWORD *v16; // rbx
  _DWORD *v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  char *v20; // rcx
  unsigned __int64 v21; // rdx
  char *v22; // r8
  char *result; // rax
  __int64 v24; // [rsp+58h] [rbp+10h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
LABEL_27:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v8 = v7 >> 1;
  if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < a2 )
      v9 = a2;
  }
  else
  {
    v9 = a2;
  }
  v24 = v9;
  v10 = 4 * v9;
  v11 = 4 * v9;
  if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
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
LABEL_26:
      _o__invalid_parameter_noinfo_noreturn(v15, v14);
      __debugbreak();
      goto LABEL_27;
    }
    v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v16 - 1) = v13;
  }
  v17 = (_DWORD *)v16 + v6;
  try
  {
    v18 = a2 - v6;
    if ( a2 != v6 )
    {
      do
      {
        *v17++ = *a3;
        --v18;
      }
      while ( v18 );
    }
    memmove_0(v16, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  }
  catch ( ... )
  {
    std::allocator<unsigned int>::deallocate(v19, v16, v24);
    throw;
  }
  v20 = (char *)*a1;
  if ( *a1 )
  {
    v21 = ((_BYTE *)a1[2] - v20) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v21 < 0x1000 )
    {
LABEL_24:
      operator delete(v20);
      goto LABEL_25;
    }
    v14 = v21 + 39;
    v22 = (char *)*((_QWORD *)v20 - 1);
    v15 = (char *)(v20 - v22);
    if ( (unsigned __int64)(v15 - 8) <= 0x1F )
    {
      v20 = v22;
      goto LABEL_24;
    }
    goto LABEL_26;
  }
LABEL_25:
  *a1 = v16;
  a1[1] = (char *)v16 + 4 * a2;
  result = (char *)v16 + v10;
  a1[2] = (char *)v16 + v10;
  return result;
}
