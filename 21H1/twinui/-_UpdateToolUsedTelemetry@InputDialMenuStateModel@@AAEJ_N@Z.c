/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4FD2 (-_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?find_last_path_segment@wil@@YGPBGPBG@Z @ 0x100AD3D6 (-find_last_path_segment@wil@@YGPBGPBG@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ @ 0x100F04A4 (--0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@ABV10@PBG@Z @ 0x102A09A7 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$ToolUsed@PBGPBGPBGAA_NPBG@InputDialTelemetry@InputDial@@SGX$$QAPBG00AA_N0@Z @ 0x102A0A29 (--$ToolUsed@PBGPBGPBGAA_NPBG@InputDialTelemetry@InputDial@@SGX$$QAPBG00AA_N0@Z.c)
 *     ??$ToolUsedCount@AAI@InputDialTelemetry@InputDial@@SGXAAI@Z @ 0x102A0AC6 (--$ToolUsedCount@AAI@InputDialTelemetry@InputDial@@SGXAAI@Z.c)
 *     ??4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z @ 0x102A12FF (--4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z.c)
 *     CreateCustomToolKeysData @ 0x102A1D1F (CreateCustomToolKeysData.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input@Data@Windows@@PA_N@Z @ 0x102A7D3B (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input.c)
 */

int __thiscall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, bool a2)
{
  int v3; // eax
  WCHAR *v4; // esi
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  unsigned int v10; // eax
  int v11; // edx
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  unsigned int v14; // eax
  int v15; // edx
  _DWORD *v16; // eax
  struct Windows::Data::Input::RadialControllerActionTriggers *v17; // ecx
  void *VirtualKeysForCurrentApp; // eax
  int v19; // ecx
  _DWORD *v20; // eax
  _DWORD *v21; // eax
  unsigned int v22; // eax
  int v23; // edx
  _DWORD *v24; // eax
  _DWORD *v25; // eax
  unsigned int v26; // eax
  int v27; // edx
  _DWORD *v28; // eax
  int v29; // eax
  const WCHAR *v30; // ecx
  const WCHAR *last_path_segment; // eax
  void **v32; // eax
  _DWORD *v33; // eax
  void **v34; // eax
  int v35; // eax
  size_t v37; // [esp-Ch] [ebp-2A0h]
  const wchar_t *v38; // [esp-4h] [ebp-298h]
  unsigned int v39; // [esp+0h] [ebp-294h]
  const char *v40; // [esp+4h] [ebp-290h]
  int v41; // [esp+8h] [ebp-28Ch]
  const wchar_t **v42[3]; // [esp+10h] [ebp-284h] BYREF
  const wchar_t **v43[3]; // [esp+1Ch] [ebp-278h] BYREF
  const wchar_t **v44[4]; // [esp+28h] [ebp-26Ch] BYREF
  void **v45; // [esp+38h] [ebp-25Ch] BYREF
  _DWORD *v46; // [esp+3Ch] [ebp-258h] BYREF
  void **v47; // [esp+40h] [ebp-254h] BYREF
  const WCHAR *v48; // [esp+44h] [ebp-250h] BYREF
  bool v49; // [esp+4Bh] [ebp-249h] BYREF
  void *v50[6]; // [esp+4Ch] [ebp-248h] BYREF
  void *v51[6]; // [esp+64h] [ebp-230h] BYREF
  void *v52[6]; // [esp+7Ch] [ebp-218h] BYREF
  void *v53[6]; // [esp+94h] [ebp-200h] BYREF
  void *v54[6]; // [esp+ACh] [ebp-1E8h] BYREF
  void *v55[6]; // [esp+C4h] [ebp-1D0h] BYREF
  void *v56[6]; // [esp+DCh] [ebp-1B8h] BYREF
  void *v57[6]; // [esp+F4h] [ebp-1A0h] BYREF
  void *v58[6]; // [esp+10Ch] [ebp-188h] BYREF
  void *v59[6]; // [esp+124h] [ebp-170h] BYREF
  void *v60[6]; // [esp+13Ch] [ebp-158h] BYREF
  void *v61[6]; // [esp+154h] [ebp-140h] BYREF
  void *v62[6]; // [esp+16Ch] [ebp-128h] BYREF
  void *v63[6]; // [esp+184h] [ebp-110h] BYREF
  void *v64[6]; // [esp+19Ch] [ebp-F8h] BYREF
  void *Src[6]; // [esp+1B4h] [ebp-E0h] BYREF
  void *v66[6]; // [esp+1CCh] [ebp-C8h] BYREF
  void *v67[6]; // [esp+1E4h] [ebp-B0h] BYREF
  wchar_t Buffer[74]; // [esp+1FCh] [ebp-98h] BYREF
  int v69; // [esp+290h] [ebp-4h]
  void *retaddr; // [esp+298h] [ebp+4h]

  v44[3] = (const wchar_t **)this;
  if ( a2 || !*((_BYTE *)this + 320) || (v3 = *((_DWORD *)this + 81), v3 == 2) || v3 == 1 )
  {
    v4 = (WCHAR *)((char *)this + 296);
    if ( std::wstring::compare((_DWORD *)this + 51, (_DWORD *)this + 74)
      || *((_DWORD *)this + 58) != *((_DWORD *)this + 81)
      || *((_BYTE *)this + 228) != *((_BYTE *)this + 320)
      || *((_BYTE *)this + 384)
      || !*((_DWORD *)this + 55) )
    {
      *((_BYTE *)this + 384) = 0;
      if ( *((_DWORD *)this + 55) )
      {
        InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)this + 72);
        *((_DWORD *)this + 72) = 0;
        v4 = (WCHAR *)((char *)this + 296);
      }
      v69 = 0;
      if ( !*((_DWORD *)this + 78) )
      {
        v5 = std::char_traits<unsigned short>::length(L"Global");
        std::wstring::assign(v4, 0, L"Global", v5);
      }
      std::wstring::wstring(v67);
      LOBYTE(v69) = 1;
      if ( *((_BYTE *)this + 320) )
      {
        v6 = *((_DWORD *)this + 81);
        if ( v6 == 7 )
        {
          CreateCustomToolKeysData(v59, (const wchar_t ***)(*((_DWORD *)this + 49) + 24));
          LOBYTE(v69) = 2;
          CreateCustomToolKeysData(v60, (const wchar_t ***)(*((_DWORD *)this + 49) + 36));
          LOBYTE(v69) = 3;
          CreateCustomToolKeysData(v61, (const wchar_t ***)(*((_DWORD *)this + 49) + 48));
          LOBYTE(v69) = 4;
          v8 = std::operator+<unsigned short>(v51, v59, v7);
          LOBYTE(v69) = 5;
          v9 = std::wstring::append(v8, v60, 0, 0xFFFFFFFF);
          std::wstring::wstring(v62, v9);
          LOBYTE(v69) = 6;
          v10 = std::char_traits<unsigned short>::length(L";");
          v12 = std::wstring::append(v11, v62, 0, L";", v10);
          std::wstring::wstring(v63, v12);
          LOBYTE(v69) = 7;
          v13 = std::wstring::append(v63, v61, 0, 0xFFFFFFFF);
          std::wstring::wstring(v64, v13);
          LOBYTE(v69) = 8;
          v14 = std::char_traits<unsigned short>::length(L";0");
          v16 = std::wstring::append(v15, v64, 0, L";0", v14);
          std::wstring::wstring(Src, v16);
          std::wstring::assign(v67, 0, Src);
          std::wstring::_Tidy(Src, 0, 1, 0);
          std::wstring::_Tidy(v64, 0, 1, 0);
          std::wstring::_Tidy(v63, 0, 1, 0);
          std::wstring::_Tidy(v62, 0, 1, 0);
          std::wstring::_Tidy(v51, 0, 1, 0);
          std::wstring::_Tidy(v61, 0, 1, 0);
          std::wstring::_Tidy(v60, 0, 1, 0);
          LOBYTE(v69) = 1;
          std::wstring::_Tidy(v59, 0, 1, 0);
        }
        else if ( v6 >= 0x100 && v6 < 0x200 )
        {
          Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v42);
          LOBYTE(v69) = 9;
          v49 = 0;
          VirtualKeysForCurrentApp = (void *)InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                               *((InputGlobalToolHandler **)this + 49),
                                               v17,
                                               &v49);
          if ( (int)VirtualKeysForCurrentApp < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              VirtualKeysForCurrentApp,
              v39,
              v40,
              v41);
          if ( v49 )
          {
            CreateCustomToolKeysData(v52, v43);
            LOBYTE(v69) = 10;
            CreateCustomToolKeysData(v53, v42);
            LOBYTE(v69) = 11;
            CreateCustomToolKeysData(v54, v44);
            LOBYTE(v69) = 12;
            v20 = std::operator+<unsigned short>(v50, v52, v19);
            LOBYTE(v69) = 13;
            v21 = std::wstring::append(v20, v53, 0, 0xFFFFFFFF);
            std::wstring::wstring(v55, v21);
            LOBYTE(v69) = 14;
            v22 = std::char_traits<unsigned short>::length(L";");
            v24 = std::wstring::append(v23, v55, 0, L";", v22);
            std::wstring::wstring(v56, v24);
            LOBYTE(v69) = 15;
            v25 = std::wstring::append(v56, v54, 0, 0xFFFFFFFF);
            std::wstring::wstring(v57, v25);
            LOBYTE(v69) = 16;
            v26 = std::char_traits<unsigned short>::length(L";1");
            v28 = std::wstring::append(v27, v57, 0, L";1", v26);
            std::wstring::wstring(v58, v28);
            std::wstring::assign(v67, 0, v58);
            std::wstring::_Tidy(v58, 0, 1, 0);
            std::wstring::_Tidy(v57, 0, 1, 0);
            std::wstring::_Tidy(v56, 0, 1, 0);
            std::wstring::_Tidy(v55, 0, 1, 0);
            std::wstring::_Tidy(v50, 0, 1, 0);
            std::wstring::_Tidy(v54, 0, 1, 0);
            std::wstring::_Tidy(v53, 0, 1, 0);
            std::wstring::_Tidy(v52, 0, 1, 0);
          }
          else
          {
            v29 = std::char_traits<unsigned short>::length(L"0;0;0;1");
            std::wstring::assign(v67, 0, L"0;0;0;1", v29);
          }
          LOBYTE(v69) = 1;
          std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v44);
          std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v43);
          std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v42);
        }
      }
      if ( *((_DWORD *)v4 + 5) < 8u )
        v30 = v4;
      else
        v30 = *(const WCHAR **)v4;
      last_path_segment = wil::find_last_path_segment(v30);
      v48 = last_path_segment;
      if ( !last_path_segment || (v49 = 0, !*last_path_segment) )
        v49 = 1;
      v32 = (void **)v67[0];
      if ( v67[5] < (void *)8 )
        v32 = v67;
      v47 = v32;
      v33 = (_DWORD *)((char *)this + 352);
      if ( *((_DWORD *)this + 93) >= 8u )
        v33 = (_DWORD *)*v33;
      v38 = (const wchar_t *)*((_DWORD *)this + 81);
      v46 = v33;
      HIDWORD(v37) = L"%u";
      LODWORD(v37) = 64;
      _swprintf_s(Buffer, v37, v38);
      std::wstring::wstring(v66, Buffer);
      v34 = (void **)v66[0];
      if ( v66[5] < (void *)8 )
        v34 = v66;
      v45 = v34;
      if ( v49 )
      {
        if ( *((_DWORD *)v4 + 5) < 8u )
          v35 = (int)v4;
        else
          v35 = *(_DWORD *)v4;
      }
      else
      {
        v35 = (int)v48;
      }
      v48 = (const WCHAR *)v35;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        (int *)&v48,
        (int *)&v45,
        (int *)&v46,
        (unsigned __int8 *)this + 320,
        (int *)&v47);
      std::wstring::_Tidy(v66, 0, 1, 0);
      InputDialMenuStateModel::SelectedToolUsageInfo::operator=((int)this + 204, (int)v4);
      std::wstring::_Tidy(v67, 0, 1, 0);
    }
    if ( a2 )
      ++*((_DWORD *)this + 72);
  }
  return 0;
}
