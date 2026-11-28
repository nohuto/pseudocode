/*
 * XREFs of ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800D2EF8
 * Callers:
 *     ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1800D3CF0 (--$MatchingMapByKey@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V-$va.c)
 * Callees:
 *     ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z @ 0x1800D9FD0 (--$mapped_at@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV-$map@_.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800DF93C (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18026DC64 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180275510 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

_BYTE *__fastcall bond::DeserializeMapElements<std::map<unsigned __int64,bool>,bond::value<unsigned short,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  _BYTE *result; // rax
  bond::InputBuffer *v9; // rcx
  __int64 v10; // r8
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 v12; // [rsp+58h] [rbp+20h]

  result = (_BYTE *)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::clear();
  while ( a4 )
  {
    v9 = *(bond::InputBuffer **)a2;
    --a4;
    *(_BYTE *)(a2 + 8) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned short>(v9);
    v11[0] = v12;
    result = (_BYTE *)bond::mapped_at<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>>(
                        a1,
                        v11);
    v10 = *a3;
    *((_BYTE *)a3 + 8) = 0;
    if ( *(_DWORD *)(v10 + 24) == *(_DWORD *)(v10 + 32) )
      bond::InputBuffer::EofException((bond::InputBuffer *)v10, 1u);
    *result = *(_BYTE *)((unsigned int)(*(_DWORD *)(v10 + 32))++ + *(_QWORD *)(v10 + 16));
  }
  return result;
}
