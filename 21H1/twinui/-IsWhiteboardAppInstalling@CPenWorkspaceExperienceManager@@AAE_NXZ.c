/*
 * XREFs of ?IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AAE_NXZ @ 0x1013A0D9
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10139E53 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG_NABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1023F04F (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG_NABV-$basic_string@GU-$char_traits@G@std@@.c)
 */

char __thiscall CPenWorkspaceExperienceManager::IsWhiteboardAppInstalling(CPenWorkspaceExperienceManager *this)
{
  void *v2; // eax
  unsigned int v4; // ebx
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, int *); // edi
  void *v7; // eax
  int v8; // edx
  char v9; // bl
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, unsigned int, int *); // edi
  void *v12; // eax
  int v13; // esi
  int (__thiscall *v14)(_DWORD, int, HSTRING *); // edi
  WCHAR *StringRawBuffer; // eax
  _DWORD *v16; // esi
  _DWORD *v17; // eax
  char v18; // al
  int v19; // esi
  int (__thiscall *v20)(_DWORD, int, int *); // edi
  void *v21; // eax
  int v22; // edx
  int v23; // edx
  unsigned int v24; // [esp+0h] [ebp-70h]
  const char *v25; // [esp+4h] [ebp-6Ch]
  int v26; // [esp+8h] [ebp-68h]
  unsigned int v27; // [esp+10h] [ebp-60h] BYREF
  unsigned int v28; // [esp+14h] [ebp-5Ch]
  int v29; // [esp+18h] [ebp-58h] BYREF
  int v30; // [esp+1Ch] [ebp-54h] BYREF
  int v31; // [esp+20h] [ebp-50h] BYREF
  int v32; // [esp+24h] [ebp-4Ch] BYREF
  HSTRING string; // [esp+28h] [ebp-48h] BYREF
  void *v34[6]; // [esp+2Ch] [ebp-44h] BYREF
  void *v35[10]; // [esp+44h] [ebp-2Ch] BYREF
  int v36; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  v2 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2554,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v2,
      v24,
      v25,
      v26);
    return 1;
  }
  v4 = 0;
  v30 = 0;
  v36 = 0;
  v5 = *((_DWORD *)this + 14);
  v6 = *(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  v7 = (void *)v6(v6, v5, &v30);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v30 + 28))(
                   *(_DWORD *)(*(_DWORD *)v30 + 28),
                   v30,
                   &v27);
    if ( (int)v7 >= 0 )
    {
      v31 = 0;
      string = 0;
      LOBYTE(v36) = 2;
      v28 = 0;
      if ( v27 )
      {
        while ( 1 )
        {
          v10 = v30;
          v11 = *(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v30 + 24);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
          v12 = (void *)v11(v11, v10, v4, &v31);
          if ( (int)v12 < 0 )
            break;
          v13 = v31;
          v14 = *(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v31 + 24);
          WindowsDeleteString(string);
          string = 0;
          v12 = (void *)v14(v14, v13, &string);
          if ( (int)v12 < 0 )
          {
            v23 = 2568;
            goto LABEL_29;
          }
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0);
          v16 = std::wstring::wstring(v34, StringRawBuffer);
          LOBYTE(v36) = 3;
          v17 = std::wstring::wstring(v35, L"9MSPC6MP8FM4");
          LOBYTE(v36) = 4;
          v18 = std::operator==<unsigned short>(v17, v16);
          LOBYTE(v36) = 3;
          LOBYTE(v4) = v18;
          std::wstring::_Tidy(v35, v4, 1, 0);
          LOBYTE(v36) = 2;
          std::wstring::_Tidy(v34, v4, 1, 0);
          if ( (_BYTE)v4 )
          {
            v32 = 0;
            LOBYTE(v36) = 5;
            v19 = v31;
            v20 = *(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v31 + 40);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
            v21 = (void *)v20(v20, v19, &v32);
            if ( (int)v21 < 0 )
            {
              v22 = 2573;
              goto LABEL_24;
            }
            v21 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v32 + 24))(
                            *(_DWORD *)(*(_DWORD *)v32 + 24),
                            v32,
                            &v29);
            if ( (int)v21 < 0 )
            {
              v22 = 2574;
LABEL_24:
              wil::details::in1diag3::Return_Hr(
                v22,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                v21,
                v24,
                v25,
                v26);
LABEL_25:
              LOBYTE(v36) = 2;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
              goto LABEL_26;
            }
            if ( v29 != 6 && v29 != 7 && v29 != 9 )
              goto LABEL_25;
            LOBYTE(v36) = 2;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          }
          v4 = v28 + 1;
          v28 = v4;
          if ( v4 >= v27 )
            goto LABEL_19;
        }
        v23 = 2567;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          v23,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v12,
          v24,
          v25,
          v26);
LABEL_26:
        v9 = 1;
      }
      else
      {
LABEL_19:
        v9 = 0;
      }
      LOBYTE(v36) = 1;
      WindowsDeleteString(string);
      string = 0;
      LOBYTE(v36) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      goto LABEL_21;
    }
    v8 = 2560;
  }
  else
  {
    v8 = 2557;
  }
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v7,
    v24,
    v25,
    v26);
  v9 = 1;
LABEL_21:
  v36 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  return v9;
}
