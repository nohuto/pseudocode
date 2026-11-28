/*
 * XREFs of ??1QuietHoursProfile@Notifications@Data@Windows@@QEAA@XZ @ 0x1800DDFE0
 * Callers:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DDDEC (--1-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@2@0@Z @ 0x1800E1CB4 (-erase@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@$0A@@st.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x1800E2044 (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

void __fastcall Windows::Data::Notifications::QuietHoursProfile::~QuietHoursProfile(
        Windows::Data::Notifications::QuietHoursProfile *this)
{
  void **v2; // rbx
  __int64 v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+20h] [rbp-18h]
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 56);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    (char *)this + 56,
    &v6,
    **((_QWORD **)this + 7),
    *((_QWORD *)this + 7),
    -2LL);
  operator delete(*v2);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    (char *)this + 40,
    &v6,
    **((_QWORD **)this + 5),
    *((_QWORD *)this + 5),
    v3);
  operator delete(*((void **)this + 5));
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    (char *)this + 24,
    &v6,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3),
    v4);
  operator delete(*((void **)this + 3));
  std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::erase(
    (char *)this + 8,
    &v6,
    **((_QWORD **)this + 1),
    *((_QWORD *)this + 1),
    v5);
  operator delete(*((void **)this + 1));
}
