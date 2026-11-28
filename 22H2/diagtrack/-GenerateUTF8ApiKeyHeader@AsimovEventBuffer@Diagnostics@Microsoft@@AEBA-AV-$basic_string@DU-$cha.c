/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800D41AC
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800D3C24 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002B9D0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081604 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  size_t v9; // r8
  char **i; // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  size_t v15; // r8
  __int128 v17; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v19[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+78h] [rbp+27h] BYREF

  v18[1] = a2;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(_QWORD **)(a1 + 64);
  v5 = (_QWORD *)*v4;
  v18[0] = v5;
  if ( v5 != v4 )
  {
    v6 = v5 + 4;
    v7 = v6[2];
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v17 = v6;
    *((_QWORD *)&v17 + 1) = v7;
    v8 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v19, (__int64)&v17);
    v9 = v8[2];
    if ( v8[3] >= 0x10uLL )
      v8 = (_QWORD *)*v8;
    std::string::append(a2, v8, v9);
    for ( i = (char **)v19; ; i = (char **)v20 )
    {
      std::string::_Tidy_deallocate(i);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v18);
      v11 = v18[0];
      if ( v18[0] == *(_QWORD *)(a1 + 64) )
        break;
      std::string::append(a2, ",", 1uLL);
      v12 = (_QWORD *)(v11 + 32);
      v13 = v12[2];
      if ( v12[3] >= 8uLL )
        v12 = (_QWORD *)*v12;
      *(_QWORD *)&v17 = v12;
      *((_QWORD *)&v17 + 1) = v13;
      v19[0] = v17;
      v14 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v20, (__int64)v19);
      v15 = v14[2];
      if ( v14[3] >= 0x10uLL )
        v14 = (_QWORD *)*v14;
      std::string::append(a2, v14, v15);
    }
  }
  return a2;
}
