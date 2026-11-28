/*
 * XREFs of ?GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1801562D4
 * Callers:
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153060 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180153430 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18003A750 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A750.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180156B3C (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps(RTL_SRWLOCK *a1, void **a2)
{
  RTL_SRWLOCK *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // r9
  __int64 **v7; // r8
  __int64 *i; // rdx
  __int64 v9; // rax
  __int64 j; // rcx
  _QWORD *v11; // rbx
  char **v12; // r8
  const char *v13; // r9
  __int64 result; // rax
  void *Block[2]; // [rsp+20h] [rbp-28h] BYREF
  void **v16; // [rsp+30h] [rbp-18h]
  void **v17; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1 + 28;
  AcquireSRWLockShared(a1 + 28);
  *(_OWORD *)Block = 0LL;
  v16 = Block;
  v17 = Block;
  try
  {
    v5 = operator new(0x60uLL);
    *v5 = v5;
    v5[1] = v5;
    v5[2] = v5;
    *((_WORD *)v5 + 12) = 257;
    Block[0] = v5;
    LOBYTE(v6) = (_BYTE)v4;
    v5[1] = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Copy_tag>(
              Block,
              *((_QWORD *)a1[26].Ptr + 1),
              v5,
              v6);
    Block[1] = a1[27].Ptr;
    v7 = (__int64 **)*((_QWORD *)Block[0] + 1);
    if ( *((_BYTE *)v7 + 25) )
    {
      *(_QWORD *)Block[0] = Block[0];
      *((void **)Block[0] + 2) = Block[0];
    }
    else
    {
      for ( i = *v7; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v7 = (__int64 **)i;
      *(_QWORD *)Block[0] = v7;
      v9 = *((_QWORD *)Block[0] + 1);
      for ( j = *(_QWORD *)(v9 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v9 = j;
      *((_QWORD *)Block[0] + 2) = v9;
    }
    if ( a2 == Block )
    {
      v12 = (char **)Block[0];
    }
    else
    {
      v11 = *a2;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)a2,
        (__int64)a2,
        *((char **)*a2 + 1));
      v11[1] = v11;
      *v11 = v11;
      v11[2] = v11;
      a2[1] = 0LL;
      v12 = (char **)*a2;
      *a2 = Block[0];
      Block[0] = v12;
      a2[1] = Block[1];
      Block[1] = 0LL;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
      (__int64)Block,
      (__int64)Block,
      v12[1]);
    operator delete(Block[0]);
    if ( v4 )
      ReleaseSRWLockShared(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x52,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
                           v13);
  }
  return result;
}
