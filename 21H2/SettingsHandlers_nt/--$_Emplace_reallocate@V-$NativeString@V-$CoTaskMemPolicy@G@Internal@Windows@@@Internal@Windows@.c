/*
 * XREFs of ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x18014F244
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18014E868 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXQEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_K1@Z @ 0x18014F650 (-_Change_array@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void *v18; // rax
  __int64 v19; // r13
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // r8
  __int64 *v23; // rcx
  _QWORD *v24; // r9
  __int64 v25; // rax
  _QWORD *v26; // r8
  __int64 v27; // rax
  _QWORD *v28; // rcx
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 result; // rax
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-38h]
  void *v35; // [rsp+60h] [rbp+8h]
  __int64 v36; // [rsp+68h] [rbp+10h]

  v6 = ((char *)a2 - (char *)*a1) / 24;
  v7 = ((char *)a1[1] - (char *)*a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((char *)a1[2] - (char *)*a1) / 24;
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 24 * v11;
  if ( v11 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  if ( v12 >= 0x1000 )
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( v14 )
    {
      v17 = ((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v17 - 8) = v14;
      goto LABEL_17;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
  if ( v12 )
  {
    v18 = operator new(v12);
    v17 = (unsigned __int64)v18;
  }
  else
  {
    v17 = 0LL;
  }
LABEL_17:
  v35 = (void *)v17;
  v19 = 24 * v6;
  v20 = (_QWORD *)(v17 + v19);
  try
  {
    v20[1] = a3[1];
    v20[2] = a3[2];
    v21 = *a3;
    *a3 = 0LL;
    a3[2] = 0LL;
    a3[1] = 0LL;
    *v20 = v21;
    v36 = v17 + v19;
    v22 = a1[1];
    v23 = *a1;
    if ( a2 == v22 )
    {
      if ( v23 != v22 )
      {
        v24 = (_QWORD *)(v17 + 16);
        do
        {
          *(v24 - 1) = v23[1];
          *v24 = v23[2];
          v25 = *v23;
          *v23 = 0LL;
          v23[2] = 0LL;
          v23[1] = 0LL;
          *(v24 - 2) = v25;
          v24 += 3;
          v23 += 3;
        }
        while ( v23 != v22 );
      }
    }
    else
    {
      if ( v23 != a2 )
      {
        v26 = (_QWORD *)(v17 + 16);
        do
        {
          *(v26 - 1) = v23[1];
          *v26 = v23[2];
          v27 = *v23;
          *v23 = 0LL;
          v23[2] = 0LL;
          v23[1] = 0LL;
          *(v26 - 2) = v27;
          v26 += 3;
          v23 += 3;
        }
        while ( v23 != a2 );
        v22 = a1[1];
      }
      v36 = v17;
      if ( a2 != v22 )
      {
        v28 = a2 + 2;
        v29 = v19 - (_QWORD)a2 + v17;
        do
        {
          *(_QWORD *)((char *)v28 + v29 + 16) = *(v28 - 1);
          *(_QWORD *)((char *)v28 + v29 + 24) = *v28;
          v30 = *(v28 - 2);
          *(v28 - 2) = 0LL;
          *v28 = 0LL;
          *(v28 - 1) = 0LL;
          *(_QWORD *)((char *)v28 + v19 - (_QWORD)a2 + v17 + 8) = v30;
          v28 += 3;
        }
        while ( v28 - 2 != v22 );
      }
    }
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Change_array(
      a1,
      v17,
      v8,
      v11,
      v17 + v19 + 24);
    result = (__int64)&(*a1)[(unsigned __int64)v19 / 8];
  }
  catch ( ... )
  {
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Destroy(
      v31,
      v36,
      v34);
    std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::deallocate(
      v33,
      v35,
      v11);
    throw;
  }
  return result;
}
