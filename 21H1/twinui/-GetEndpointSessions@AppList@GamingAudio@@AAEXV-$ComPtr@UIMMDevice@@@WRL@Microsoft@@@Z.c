/*
 * XREFs of ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C
 * Callers:
 *     ?FetchAllSessions@AppList@GamingAudio@@AAEXXZ @ 0x10278D30 (-FetchAllSessions@AppList@GamingAudio@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@QAEAAV?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x10278A0D (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPtr@UIAudioSessionM.c)
 *     ?GetSessionInfo@AppList@GamingAudio@@AAEXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x1027932F (-GetSessionInfo@AppList@GamingAudio@@AAEXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1027A42B (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 */

int __thiscall GamingAudio::AppList::GetEndpointSessions(char *this, int a2)
{
  int v2; // edi
  void *v3; // eax
  int v4; // edi
  void *v5; // eax
  _DWORD *v6; // esi
  int *v7; // eax
  int v8; // esi
  int v9; // edi
  void *v10; // eax
  int v12; // [esp-4h] [ebp-90h] BYREF
  unsigned int v13; // [esp+0h] [ebp-8Ch]
  const char *v14; // [esp+4h] [ebp-88h]
  int v15; // [esp+8h] [ebp-84h]
  _DWORD v16[3]; // [esp+10h] [ebp-7Ch] BYREF
  int v17; // [esp+1Ch] [ebp-70h] BYREF
  void *v18; // [esp+20h] [ebp-6Ch] BYREF
  int v19; // [esp+24h] [ebp-68h] BYREF
  void *v20; // [esp+28h] [ebp-64h] BYREF
  _DWORD **v21; // [esp+2Ch] [ebp-60h] BYREF
  char *v22; // [esp+30h] [ebp-5Ch]
  int **i; // [esp+34h] [ebp-58h]
  _DWORD **v24; // [esp+38h] [ebp-54h] BYREF
  int v25; // [esp+3Ch] [ebp-50h] BYREF
  int v26; // [esp+40h] [ebp-4Ch] BYREF
  int v27; // [esp+44h] [ebp-48h] BYREF
  void *Src[6]; // [esp+48h] [ebp-44h] BYREF
  void *v29[10]; // [esp+60h] [ebp-2Ch] BYREF
  int v30; // [esp+88h] [ebp-4h]
  void *retaddr; // [esp+90h] [ebp+4h]

  v22 = this;
  v16[1] = this;
  v30 = 1;
  v24 = 0;
  v2 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, _DWORD ***))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &_GUID_bfa971f1_4d5e_40bb_935e_967039bfbee4,
                 23,
                 0,
                 &v24);
  v4 = (int)v3;
  v16[2] = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v3,
      v13,
      v14,
      v15);
  v27 = 0;
  LOBYTE(v30) = 2;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v24)(
                   **v24,
                   v24,
                   &_GUID_77aa99a0_1bd6_484f_8bc7_2c654c9a9b6f,
                   &v27);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v5,
        v13,
        v14,
        v15);
  }
  if ( v27 )
  {
    v20 = 0;
    LOBYTE(v30) = 3;
    if ( (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 20))(*(_DWORD *)(*(_DWORD *)a2 + 20), a2, &v20) >= 0 )
    {
      LOBYTE(v30) = 4;
      std::wstring::wstring(v29, v20);
      LOBYTE(v30) = 5;
      v6 = v22 + 44;
      i = (int **)(v22 + 44);
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
        &v17,
        v29);
      LOBYTE(v30) = 4;
      std::wstring::_Tidy(v29, 0, 1, 0);
      if ( v17 == *v6
        && (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v27 + 24))(
             *(_DWORD *)(*(_DWORD *)v27 + 24),
             v27,
             v22 != 0 ? (unsigned int)(v22 + 4) : 0) >= 0 )
      {
        std::wstring::wstring(Src, v20);
        LOBYTE(v30) = 6;
        v7 = std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::operator[](i, Src);
        Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(v7, &v27);
        LOBYTE(v30) = 4;
        std::wstring::_Tidy(Src, 0, 1, 0);
      }
      v30 = 3;
    }
    v19 = 0;
    v25 = 0;
    LOBYTE(v30) = 8;
    v8 = v27;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 20))(*(_DWORD *)(*(_DWORD *)v8 + 20), v8, &v25) >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v25 + 12))(
             *(_DWORD *)(*(_DWORD *)v25 + 12),
             v25,
             &v19);
    if ( v4 >= 0 )
    {
      for ( i = 0; (int)i < v19; i = (int **)((char *)i + 1) )
      {
        v21 = 0;
        v26 = 0;
        LOBYTE(v30) = 10;
        v9 = v25;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int **, _DWORD ***))(*(_DWORD *)v9 + 16))(
                        *(_DWORD *)(*(_DWORD *)v9 + 16),
                        v9,
                        i,
                        &v21);
        if ( (int)v10 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            v10,
            v13,
            v14,
            v15);
        }
        else
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
          if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v21)(
                 **v21,
                 v21,
                 &_GUID_bfb7ff88_7239_4fc9_8fa2_07c950be9c6d,
                 &v26) >= 0 )
          {
            v18 = &v12;
            v12 = v26;
            if ( v26 )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 4))(*(_DWORD *)(*(_DWORD *)v26 + 4), v26);
            LOBYTE(v30) = 10;
            GamingAudio::AppList::GetSessionInfo(v12);
          }
        }
        LOBYTE(v30) = 9;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
        LOBYTE(v30) = 8;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
      }
    }
    LOBYTE(v30) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    LOBYTE(v30) = 2;
    if ( v20 )
    {
      v16[0] = v20;
      v18 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, v16);
    }
  }
  LOBYTE(v30) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  LOBYTE(v30) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  v30 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a2);
}
