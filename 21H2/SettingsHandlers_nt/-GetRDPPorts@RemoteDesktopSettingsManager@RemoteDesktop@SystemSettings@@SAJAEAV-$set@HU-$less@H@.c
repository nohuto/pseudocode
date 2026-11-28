/*
 * XREFs of ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801B0088
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6310 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AFC64 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801B6D08 (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??$_Insert_nohint@AEBHU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Not_a_node_tag@1@@Z @ 0x1801B79C0 (--$_Insert_nohint@AEBHU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(int a1)
{
  int AllRDPWinstation; // eax
  int v3; // r8d
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rdi
  char v8; // bl
  char v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  try
  {
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v10);
    v4 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      v7 = v10;
      v8 = v13;
      while ( v7 != *((_QWORD *)&v10 + 1) )
      {
        v13 = *(_DWORD *)(v7 + 68);
        std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_nohint<int const &,std::_Not_a_node_tag>(
          a1,
          (unsigned int)&v9,
          v3,
          (unsigned int)&v13,
          v8);
        v7 += 72LL;
      }
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(&v10);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)AllRDPWinstation);
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(&v10);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
                           v5);
  }
  return result;
}
