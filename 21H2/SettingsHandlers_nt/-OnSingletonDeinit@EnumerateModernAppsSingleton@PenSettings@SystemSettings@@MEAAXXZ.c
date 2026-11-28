/*
 * XREFs of ?OnSingletonDeinit@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@MEAAXXZ @ 0x180156B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18003A750 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A750.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::OnSingletonDeinit(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  char *v1; // rdi
  __int64 v3; // rbx

  v1 = (char *)this + 168;
  v3 = *((_QWORD *)this + 21);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (__int64)this + 168,
    (__int64)this + 168,
    *(char **)(v3 + 8));
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *((_QWORD *)v1 + 1) = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 5) + 80LL))((char *)this - 40);
}
