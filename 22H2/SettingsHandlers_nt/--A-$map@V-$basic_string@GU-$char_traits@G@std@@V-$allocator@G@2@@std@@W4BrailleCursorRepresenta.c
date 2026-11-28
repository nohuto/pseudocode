/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@QEAAAEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003249C
 * Callers:
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800298D8 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180033EBC (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@PEAX@1@@Z @ 0x18003DB84 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4B.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
        __int64 a1,
        __int64 a2)
{
  int v3; // r14d
  _QWORD *v4; // rbx
  __int64 v5; // r11
  _QWORD *v6; // rsi
  _QWORD *v7; // r11
  _QWORD *v8; // rax
  _QWORD *v10; // [rsp+60h] [rbp+8h]

  v3 = a1;
  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v6 = *(_QWORD **)a1;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( (unsigned __int8)std::less<std::wstring>::operator()(a1, v5 + 32, a2) )
    {
      v5 = v7[2];
    }
    else
    {
      v4 = v7;
      v5 = *v7;
    }
  }
  if ( v4 == v6 || (unsigned __int8)std::less<std::wstring>::operator()(a1, a2, v4 + 4) )
  {
    v8 = operator new(0x48uLL);
    v8[6] = 0LL;
    v8[7] = 0LL;
    *((_OWORD *)v8 + 2) = *(_OWORD *)a2;
    *((_OWORD *)v8 + 3) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *((_DWORD *)v8 + 16) = 0;
    *v8 = v6;
    v8[1] = v6;
    v8[2] = v6;
    *((_WORD *)v8 + 12) = 0;
    std::_Tree<std::_Tmap_traits<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>>,0>>::_Insert_hint<std::pair<std::wstring const,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation> &,std::_Tree_node<std::pair<std::wstring const,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>,void *> *>(
      v3,
      v8);
    v4 = v10;
  }
  return v4 + 8;
}
