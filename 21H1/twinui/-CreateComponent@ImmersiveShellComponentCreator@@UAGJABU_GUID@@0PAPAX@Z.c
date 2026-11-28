/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4630 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4640 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648 (-GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUI.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100FD6A0 (-CreateInstance@-$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_G.c)
 *     ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104860 (-CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10113B40 (-CreateInstance@-$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101145B0 (-CreateInstance@-$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_G.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10122940 (-CreateInstance@-$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UAGJPAUI.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int *v4; // eax
  Microsoft::WRL::Details::ModuleBase *v5; // ebx
  int v6; // esi
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v7)(Microsoft::WRL::Details::ModuleBase *); // edi
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // eax
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v9)(Microsoft::WRL::Details::ModuleBase *); // esi
  struct Microsoft::WRL::Details::ModuleBase **v10; // edi
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // eax
  struct Microsoft::WRL::Details::ModuleBase *v12; // ebx
  int *v13; // edx
  unsigned int v14; // esi
  const struct _GUID *v15; // eax
  int v16; // ecx
  int v17; // eax
  bool v18; // cf
  unsigned __int8 v19; // cl
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // cl
  int CacheEntry; // esi
  int (__stdcall *v23)(int, int, struct _GUID *, void **); // esi
  int Instance; // eax
  GlobalRudeWindowManagerClassFactory *v25; // eax
  unsigned int (__stdcall *v26)(_DWORD *); // edi
  int v28; // edx
  const struct _GUID *v29; // [esp+0h] [ebp-28h]
  const struct Microsoft::WRL::Details::CreatorMap *v30; // [esp+4h] [ebp-24h]
  struct IUnknown **v31; // [esp+8h] [ebp-20h]
  Microsoft::WRL::Details::ModuleBase *v32; // [esp+10h] [ebp-18h]
  int v33; // [esp+14h] [ebp-14h] BYREF
  GlobalRudeWindowManagerClassFactory *v34; // [esp+18h] [ebp-10h] BYREF
  int v35; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v35 = 0;
  v4 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  v5 = (Microsoft::WRL::Details::ModuleBase *)v4;
  v34 = 0;
  v32 = (Microsoft::WRL::Details::ModuleBase *)v4;
  v6 = *v4;
  v7 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *))(*v4 + 16);
  if ( v7 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer((Microsoft::WRL::Details::ModuleBase *)v4);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(_DWORD, int *))v7)(
                                                                               *(_DWORD *)(*v4 + 16),
                                                                               v4);
    v6 = *(_DWORD *)v5;
  }
  v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *))(v6 + 20);
  v10 = FirstEntryPointer + 1;
  if ( v9 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(v5);
  else
    MidEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *)(Microsoft::WRL::Details::ModuleBase *), Microsoft::WRL::Details::ModuleBase *))v9)(
                                                                             v9,
                                                                             v5);
  v33 = (int)MidEntryPointer;
  if ( v10 >= MidEntryPointer )
  {
LABEL_41:
    CacheEntry = -2147221231;
    goto LABEL_42;
  }
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 )
      break;
LABEL_13:
    if ( ++v10 >= MidEntryPointer )
      goto LABEL_41;
  }
  v13 = (int *)*((_DWORD *)v12 + 1);
  v14 = 12;
  v15 = a2;
  while ( 1 )
  {
    v16 = *v13;
    if ( *v13 != v15->Data1 )
      break;
    ++v13;
    v15 = (const struct _GUID *)((char *)v15 + 4);
    v18 = v14 < 4;
    v14 -= 4;
    if ( v18 )
      goto LABEL_10;
  }
  v18 = (unsigned __int8)v16 < LOBYTE(v15->Data1);
  if ( (_BYTE)v16 == LOBYTE(v15->Data1) )
  {
    v19 = *((_BYTE *)v13 + 1);
    v18 = v19 < BYTE1(v15->Data1);
    if ( v19 == BYTE1(v15->Data1) )
    {
      v20 = *((_BYTE *)v13 + 2);
      v18 = v20 < BYTE2(v15->Data1);
      if ( v20 == BYTE2(v15->Data1) )
      {
        v21 = *((_BYTE *)v13 + 3);
        v18 = v21 < HIBYTE(v15->Data1);
        if ( v21 == HIBYTE(v15->Data1) )
        {
LABEL_10:
          v17 = 0;
          goto LABEL_11;
        }
      }
    }
  }
  v17 = v18 ? -1 : 1;
LABEL_11:
  if ( v17 )
  {
    MidEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)v33;
    goto LABEL_13;
  }
  v33 = 1;
  CacheEntry = Microsoft::WRL::Details::GetCacheEntry(
                 &v33,
                 v32,
                 (Microsoft::WRL::Details *)&_GUID_00000001_0000_0000_c000_000000000046,
                 v12,
                 (unsigned int *)&v34,
                 v29,
                 v30,
                 v31);
  if ( CacheEntry < 0 )
  {
LABEL_42:
    v28 = 18;
    goto LABEL_43;
  }
  v23 = *(int (__stdcall **)(int, int, struct _GUID *, void **))(*(_DWORD *)v34 + 12);
  if ( (char *)v23 == (char *)Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>::CreateInstance )
  {
    Instance = Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>::CreateInstance(v34, 0, a3, a4);
  }
  else if ( (char *)v23 == (char *)GlobalRudeWindowManagerClassFactory::CreateInstance )
  {
    Instance = GlobalRudeWindowManagerClassFactory::CreateInstance(v34, 0, a3, a4);
  }
  else if ( (char *)v23 == (char *)Microsoft::WRL::SimpleClassFactory<RetailDemoHost,0>::CreateInstance )
  {
    Instance = Microsoft::WRL::SimpleClassFactory<RetailDemoHost,0>::CreateInstance(v34, 0, a3, a4);
  }
  else if ( (char *)v23 == (char *)Microsoft::WRL::SimpleClassFactory<CKeyboardOcclusionMitigation,0>::CreateInstance )
  {
    Instance = Microsoft::WRL::SimpleClassFactory<CKeyboardOcclusionMitigation,0>::CreateInstance(v34, 0, a3, a4);
  }
  else if ( v23 == Microsoft::WRL::SimpleClassFactory<RemoteAppBrokerFactory,0>::CreateInstance )
  {
    Instance = Microsoft::WRL::SimpleClassFactory<RemoteAppBrokerFactory,0>::CreateInstance((int)v34, 0, a3, a4);
  }
  else
  {
    Instance = ((int (__thiscall *)(_DWORD, GlobalRudeWindowManagerClassFactory *, _DWORD, struct _GUID *, void **))v23)(
                 *(_DWORD *)(*(_DWORD *)v34 + 12),
                 v34,
                 0,
                 a3,
                 a4);
  }
  CacheEntry = Instance;
  if ( Instance >= 0 )
  {
    CacheEntry = 0;
    goto LABEL_29;
  }
  v28 = 19;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    v28,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
    (void *)CacheEntry,
    (unsigned int)v29,
    (const char *)v30,
    (int)v31);
LABEL_29:
  v35 = -1;
  v25 = v34;
  if ( v34 )
  {
    v34 = 0;
    v26 = *(unsigned int (__stdcall **)(_DWORD *))(*(_DWORD *)v25 + 8);
    if ( v26 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v25);
    else
      ((void (__thiscall *)(_DWORD, GlobalRudeWindowManagerClassFactory *))v26)(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
  }
  return CacheEntry;
}
