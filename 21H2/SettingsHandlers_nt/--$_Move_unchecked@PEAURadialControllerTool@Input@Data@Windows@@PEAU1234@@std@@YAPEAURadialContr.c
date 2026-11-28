/*
 * XREFs of ??$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00@Z @ 0x180199F98
 * Callers:
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801981D8 (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x18018F628 (-allocate@-$allocator@H@std@@QEAAPEAH_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

_DWORD *__fastcall std::_Move_unchecked<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // r12
  char **v4; // r14
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // r8
  const void **v8; // rax
  void **v9; // r15
  const void *v10; // r13
  char *v11; // rcx
  signed __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  char *v18; // r8
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  _QWORD *v21; // rax
  char *v22; // rbx
  void **v23; // rbx
  const void **v24; // rax
  const void *v25; // r13
  char *v26; // rcx
  signed __int64 v27; // r15
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  char *v33; // r8
  _QWORD *v34; // rax
  char *v35; // rbx
  void **v36; // rbx
  const void **v37; // rax
  const void *v38; // r13
  char *v39; // rcx
  signed __int64 v40; // r15
  unsigned __int64 v41; // rbp
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  char *v46; // r8
  _QWORD *v47; // rax
  char *v48; // rbx

  v3 = (_DWORD *)a3;
  if ( (_QWORD *)a1 != a2 )
  {
    v4 = (char **)(a1 + 128);
    v5 = a1 - a3 - 104;
    v6 = (_QWORD *)(a3 + 104);
    do
    {
      *v3 = *(_DWORD *)((char *)v6 + v5);
      std::wstring::operator=((char **)v6 - 12, v4 - 15, a3);
      std::wstring::operator=((char **)v6 - 8, v4 - 11, v7);
      v8 = (const void **)(v4 - 7);
      v9 = (void **)(v6 - 4);
      if ( v6 - 4 != v4 - 7 )
      {
        v10 = *v8;
        v11 = (char *)*v9;
        v12 = *(v4 - 6) - (_BYTE *)*v8;
        v13 = v12 >> 2;
        v14 = (__int64)(*(v6 - 2) - (_QWORD)*v9) >> 2;
        if ( v12 >> 2 > v14 )
        {
          if ( v13 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_48;
          v15 = v14 >> 1;
          if ( v14 <= 0x3FFFFFFFFFFFFFFFLL - (v14 >> 1) )
          {
            v16 = v15 + v14;
            if ( v15 + v14 < v13 )
              v16 = v12 >> 2;
            v13 = v16;
          }
          if ( v11 )
          {
            v17 = 4 * v14;
            if ( v17 >= 0x1000 )
            {
              v18 = (char *)*((_QWORD *)v11 - 1);
              v19 = v17 + 39;
              v20 = (char *)(v11 - v18);
              if ( (unsigned __int64)(v20 - 8) > 0x1F )
                goto LABEL_47;
              v11 = v18;
            }
            operator delete(v11);
            *v9 = 0LL;
            *(v6 - 3) = 0LL;
            *(v6 - 2) = 0LL;
          }
          v21 = std::allocator<int>::allocate((__int64)v11, v13);
          *v9 = v21;
          *(v6 - 3) = v21;
          *(v6 - 2) = (char *)v21 + 4 * v13;
        }
        v22 = (char *)*v9;
        memmove_0(*v9, v10, v12);
        *(v6 - 3) = &v22[v12];
      }
      v23 = (void **)(v6 - 1);
      v24 = (const void **)(v4 - 4);
      if ( v6 - 1 != v4 - 4 )
      {
        v25 = *v24;
        v26 = (char *)*v23;
        v27 = *(v4 - 3) - (_BYTE *)*v24;
        v28 = v27 >> 2;
        v29 = (__int64)(v6[1] - (_QWORD)*v23) >> 2;
        if ( v27 >> 2 > v29 )
        {
          if ( v28 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_48;
          v30 = v29 >> 1;
          if ( v29 <= 0x3FFFFFFFFFFFFFFFLL - (v29 >> 1) )
          {
            v31 = v29 + v30;
            if ( v29 + v30 < v28 )
              v31 = v27 >> 2;
            v28 = v31;
          }
          if ( v26 )
          {
            v32 = 4 * v29;
            if ( v32 >= 0x1000 )
            {
              v33 = (char *)*((_QWORD *)v26 - 1);
              v19 = v32 + 39;
              v20 = (char *)(v26 - v33);
              if ( (unsigned __int64)(v20 - 8) > 0x1F )
                goto LABEL_47;
              v26 = v33;
            }
            operator delete(v26);
            *v23 = 0LL;
            *v6 = 0LL;
            v6[1] = 0LL;
          }
          v34 = std::allocator<int>::allocate((__int64)v26, v28);
          *v23 = v34;
          *v6 = v34;
          v6[1] = (char *)v34 + 4 * v28;
        }
        v35 = (char *)*v23;
        memmove_0(v35, v25, v27);
        *v6 = &v35[v27];
      }
      v36 = (void **)(v6 + 2);
      v37 = (const void **)(v4 - 1);
      if ( v6 + 2 != v4 - 1 )
      {
        v38 = *v37;
        v39 = (char *)*v36;
        v40 = *v4 - (_BYTE *)*v37;
        v41 = v40 >> 2;
        v42 = (__int64)(v6[4] - (_QWORD)*v36) >> 2;
        if ( v40 >> 2 > v42 )
        {
          if ( v41 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_48;
          v43 = v42 >> 1;
          if ( v42 <= 0x3FFFFFFFFFFFFFFFLL - (v42 >> 1) )
          {
            v44 = v42 + v43;
            if ( v42 + v43 < v41 )
              v44 = v40 >> 2;
            v41 = v44;
          }
          if ( v39 )
          {
            v45 = 4 * v42;
            if ( v45 >= 0x1000 )
            {
              v46 = (char *)*((_QWORD *)v39 - 1);
              v19 = v45 + 39;
              v20 = (char *)(v39 - v46);
              if ( (unsigned __int64)(v20 - 8) > 0x1F )
              {
LABEL_47:
                _o__invalid_parameter_noinfo_noreturn(v20, v19);
                __debugbreak();
LABEL_48:
                std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
              }
              v39 = v46;
            }
            operator delete(v39);
            *v36 = 0LL;
            v6[3] = 0LL;
            v6[4] = 0LL;
          }
          v47 = std::allocator<int>::allocate((__int64)v39, v41);
          *v36 = v47;
          v6[3] = v47;
          v6[4] = (char *)v47 + 4 * v41;
        }
        v48 = (char *)*v36;
        memmove_0(v48, v38, v40);
        v6[3] = &v48[v40];
      }
      v6 += 18;
      v3 += 36;
      v4 += 18;
    }
    while ( (_QWORD *)((char *)v6 + v5) != a2 );
  }
  return v3;
}
