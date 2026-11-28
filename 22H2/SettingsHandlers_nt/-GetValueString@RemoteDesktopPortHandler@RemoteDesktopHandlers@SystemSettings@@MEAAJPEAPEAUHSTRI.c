/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801AF2A8 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B10D8 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B2804 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B5AB8 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B5E00 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x1801B685C (--$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@PEAU?$_Tree_node@HPEAX@1@@Z @ 0x1801B709C (--$_Erase_tree@V-$allocator@U-$_Tree_node@HPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@H@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        HSTRING *a2)
{
  int v3; // r14d
  _QWORD *v4; // rax
  int RDPPorts; // eax
  unsigned int v6; // edi
  void *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  __int64 *v11; // rdi
  __int64 *v12; // rbx
  __int64 v13; // r8
  _WORD *v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned __int64 v17; // rdx
  __int64 v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 **v21; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v24; // rcx
  char **v25; // rax
  HSTRING v26; // rax
  char **v27; // rcx
  const WCHAR *v28; // rax
  HRESULT v29; // ebx
  void *v30; // rcx
  _QWORD *v31; // rbx
  void *v32; // rcx
  HSTRING string; // [rsp+20h] [rbp-228h] BYREF
  void *Block; // [rsp+28h] [rbp-220h] BYREF
  const WCHAR *v35; // [rsp+30h] [rbp-218h]
  const WCHAR *v36; // [rsp+38h] [rbp-210h] BYREF
  char *Src[2]; // [rsp+40h] [rbp-208h] BYREF
  __int64 v38; // [rsp+50h] [rbp-1F8h]
  unsigned __int64 v39; // [rsp+58h] [rbp-1F0h]
  char *v40[2]; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-1D8h]
  __int64 v42; // [rsp+78h] [rbp-1D0h]
  _OWORD v43[2]; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD v44[4]; // [rsp+A0h] [rbp-1A8h] BYREF
  int v45; // [rsp+C0h] [rbp-188h]
  int *v46; // [rsp+C8h] [rbp-180h]
  int *v47; // [rsp+D0h] [rbp-178h]
  int v48; // [rsp+D8h] [rbp-170h] BYREF
  char v49; // [rsp+DCh] [rbp-16Ch]
  int v50; // [rsp+100h] [rbp-148h] BYREF
  const char *v51; // [rsp+108h] [rbp-140h]
  __int64 v52; // [rsp+110h] [rbp-138h]
  char v53; // [rsp+118h] [rbp-130h]
  __int64 v54; // [rsp+120h] [rbp-128h]
  _BYTE v55[144]; // [rsp+128h] [rbp-120h] BYREF
  __int64 v56; // [rsp+1B8h] [rbp-90h]
  __int128 v57; // [rsp+1C0h] [rbp-88h]
  __int64 v58; // [rsp+1D0h] [rbp-78h]
  _BYTE v59[6]; // [rsp+20Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v3 = 0;
  LODWORD(string) = 0;
  v35 = 0LL;
  v4 = operator new(0x20uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  Block = v4;
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(Src[0]) = 0;
  v44[1] = 0LL;
  v44[2] = v44;
  v44[3] = 0LL;
  v45 = 0;
  v46 = &v50;
  v47 = &v48;
  v48 = 0;
  v49 = 0;
  v53 = 0;
  v50 = 0;
  v51 = "GetPortStatusActivity";
  v52 = 0LL;
  v54 = 1LL;
  v56 = 0LL;
  memset_0(v55, 0, sizeof(v55));
  v57 = 0LL;
  v58 = 0LL;
  v44[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v44);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts((int)&Block);
  v6 = RDPPorts;
  if ( RDPPorts >= 0 )
  {
    v11 = (__int64 *)Block;
    v12 = *(__int64 **)Block;
    while ( v12 != v11 )
    {
      LODWORD(v13) = *((_DWORD *)v12 + 7);
      v14 = v59;
      if ( (int)v13 >= 0 )
      {
        do
        {
          --v14;
          v16 = (unsigned int)v13 / 0xA;
          *v14 = (unsigned int)v13 % 0xA + 48;
          v13 = (unsigned int)v13 / 0xA;
        }
        while ( v16 );
      }
      else
      {
        LODWORD(v13) = -(int)v13;
        do
        {
          --v14;
          v15 = (unsigned int)v13 / 0xA;
          *v14 = (unsigned int)v13 % 0xA + 48;
          v13 = (unsigned int)v13 / 0xA;
        }
        while ( v15 );
        *--v14 = 45;
      }
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40[0]) = 0;
      if ( v14 != (_WORD *)v59 )
      {
        v17 = (v59 - (_BYTE *)v14) >> 1;
        if ( v17 > 7 )
        {
          std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
            v40,
            v17,
            v13,
            v14);
        }
        else
        {
          v41 = (v59 - (_BYTE *)v14) >> 1;
          v18 = 2 * v17;
          memmove_0(v40, v14, 2 * v17);
          *(_WORD *)((char *)v40 + v18) = 0;
        }
      }
      v19 = std::wstring::append(v40, L",");
      v43[0] = *(_OWORD *)v19;
      v43[1] = *((_OWORD *)v19 + 1);
      v19[2] = 0LL;
      v19[3] = 7LL;
      *(_WORD *)v19 = 0;
      v3 |= 7u;
      std::wstring::append(Src, v43, v20);
      std::wstring::~wstring((char **)v43);
      std::wstring::~wstring(v40);
      v21 = (__int64 **)v12[2];
      if ( *((_BYTE *)v21 + 25) )
      {
        for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v12 = i;
        v12 = i;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( j = *v21; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v12 = j;
      }
    }
    if ( v38 )
    {
      v24 = --v38;
      v25 = Src;
      if ( v39 >= 8 )
        v25 = (char **)Src[0];
      *((_WORD *)v25 + v24) = 0;
    }
    v26 = (HSTRING)Src;
    if ( v39 >= 8 )
      v26 = (HSTRING)Src[0];
    string = v26;
    v36 = v35;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
      &v36,
      &string);
    v27 = Src;
    if ( v39 >= 8 )
      v27 = (char **)Src[0];
    v28 = &pszDefault;
    if ( v27 )
      v28 = (const WCHAR *)v27;
    v36 = v28;
    string = 0LL;
    v29 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v36);
    *a2 = string;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v29);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v44);
    v44[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v44);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
    std::wstring::~wstring(Src);
    v30 = Block;
    v31 = (_QWORD *)*((_QWORD *)Block + 1);
    if ( !*((_BYTE *)v31 + 25) )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<int>>::_Erase_tree<std::allocator<std::_Tree_node<int,void *>>>(
          &Block,
          &Block,
          v31[2]);
        v32 = v31;
        v31 = (_QWORD *)*v31;
        operator delete(v32);
      }
      while ( !*((_BYTE *)v31 + 25) );
      v30 = Block;
    }
    operator delete(v30);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    v44[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v44);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
    std::wstring::~wstring(Src);
    v7 = Block;
    v8 = (_QWORD *)*((_QWORD *)Block + 1);
    if ( !*((_BYTE *)v8 + 25) )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<int>>::_Erase_tree<std::allocator<std::_Tree_node<int,void *>>>(
          &Block,
          &Block,
          v8[2]);
        v9 = v8;
        v8 = (_QWORD *)*v8;
        operator delete(v9);
      }
      while ( !*((_BYTE *)v8 + 25) );
      v7 = Block;
    }
    operator delete(v7);
    return v6;
  }
}
