/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027B4D0
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180276CE4 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027A3A8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180157E9C (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x180272C6C (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x180275E48 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x180275EDC (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027A488 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(
        __int64 a1,
        __int64 a2,
        struct InputDialMenuItem **a3)
{
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 *v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v4 = a1;
  std::make_shared<MenuSection>(&v12);
  if ( v12 )
  {
    v6 = MenuSection::SetTools((__int64)v12, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *v12 = 0;
      try
      {
        *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[]((__int64 *)(v4 + 24), &v16) = 1;
        v8 = (__int64 *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)(v4 + 8), &v16);
        std::vector<std::shared_ptr<MenuSection>>::push_back(v8, (__int64 *)&v12);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x541,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v9);
        v4 = a1;
      }
      v10 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)(v4 + 8), &v16);
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)(v10 + 32) = 0;
      v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)(v4 + 8), &v16);
      *(_QWORD *)(v11 + 36) = 0LL;
      *(_DWORD *)(v11 + 44) = 0;
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x539,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v6);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x538,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return 2147942414LL;
  }
}
