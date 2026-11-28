/*
 * XREFs of ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800CCED8
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6EE0 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800C6980 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C789C (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800CFC94 (--$_Insert_hint@AEAU-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        int **a4)
{
  _QWORD *v6; // rax
  int *v7; // r12
  int *i; // r14
  int v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 *v13; // rdi
  __int64 *v14; // rbx
  __int64 *v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // rbx
  int v19; // [rsp+30h] [rbp-50h]
  _QWORD v20[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = operator new(0x40uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *a1 = v6;
  v7 = a4[1];
  for ( i = *a4; i != v7; ++i )
  {
    v9 = *i;
    v19 = *i;
    v22 = 0LL;
    v23 = 0LL;
    v10 = a2;
    if ( a2 != a3 )
    {
      v11 = *((_QWORD *)&v22 + 1);
      do
      {
        if ( *((_DWORD *)v10 + 10) == v9 )
        {
          if ( v23 == v11 )
          {
            std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
              (char **)&v22,
              (char *)v11,
              v10);
            v11 = *((_QWORD *)&v22 + 1);
          }
          else
          {
            v20[1] = v11;
            v12 = *v10;
            *(_QWORD *)v11 = *v10;
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
            std::wstring::wstring((_QWORD *)(v11 + 8), (__int64)(v10 + 1));
            *(_DWORD *)(v11 + 40) = *((_DWORD *)v10 + 10);
            v11 = *((_QWORD *)&v22 + 1) + 48LL;
            *((_QWORD *)&v22 + 1) += 48LL;
          }
          v9 = v19;
        }
        v10 += 6;
      }
      while ( v10 != a3 );
    }
    v13 = (__int64 *)*a1;
    v14 = (__int64 *)*a1;
    v15 = *(__int64 **)(*a1 + 8LL);
    if ( *((_BYTE *)v15 + 25) )
      goto LABEL_19;
    do
    {
      if ( *((_DWORD *)v15 + 8) >= v9 )
      {
        v14 = v15;
        v15 = (__int64 *)*v15;
      }
      else
      {
        v15 = (__int64 *)v15[2];
      }
    }
    while ( !*((_BYTE *)v15 + 25) );
    if ( v14 == v13 || v9 < *((_DWORD *)v14 + 8) )
    {
LABEL_19:
      v20[2] = a1;
      v21 = 0LL;
      v16 = operator new(0x40uLL);
      v16[8] = v19;
      *((_QWORD *)v16 + 5) = 0LL;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_QWORD *)v16 + 7) = 0LL;
      *(_QWORD *)v16 = v13;
      *((_QWORD *)v16 + 1) = v13;
      *((_QWORD *)v16 + 2) = v13;
      *((_WORD *)v16 + 12) = 0;
      v21 = 0LL;
      std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Insert_hint<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>> &,std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *> *>(
        a1,
        v20,
        v14);
      v14 = (__int64 *)v20[0];
    }
    v17 = (__int64)(v14 + 5);
    if ( (__int128 *)v17 != &v22 )
    {
      std::vector<CbsLanguageFeature>::_Tidy(v17);
      *(_OWORD *)v17 = v22;
      *(_QWORD *)(v17 + 16) = v23;
      v22 = 0LL;
      v23 = 0LL;
    }
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v22);
  }
  return a1;
}
