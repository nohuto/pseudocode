/*
 * XREFs of ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409
 * Callers:
 *     ??R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z @ 0x699A2F5D (--R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_7c3334e9d0cb5dc854124445ccbd3d92_@@QBEJXZ @ 0x699A2E30 (--R_lambda_7c3334e9d0cb5dc854124445ccbd3d92_@@QBEJXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 *     ??$ShellNew_CentennialExtCached@PBG@FileExplorerTelemetry@@SGX$$QAPBG@Z @ 0x69C70EA3 (--$ShellNew_CentennialExtCached@PBG@FileExplorerTelemetry@@SGX$$QAPBG@Z.c)
 *     ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300 (--_GNewMenuEntry@@QAEPAXI@Z.c)
 *     ?AddItem@?$CStringHashTable@PAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBGABQAUNewMenuEntry@@@Z @ 0x69C713A2 (-AddItem@-$CStringHashTable@PAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AAEJPAUIInspectable@@PA_N@Z @ 0x69C716DF (-CheckFileTypeForShellNew@StateRepoNewMenuCache@@AAEJPAUIInspectable@@PA_N@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAUNewMenuEntry@@PAPAU2@@Z @ 0x69C725C7 (-_AddUpdateItem@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x69C7271F (-s_LookupEntry@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseI.c)
 */

void *__thiscall StateRepoNewMenuCache::AddShellNewExtension(
        StateRepoNewMenuCache *this,
        int a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4)
{
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  const unsigned __int16 *StringRawBuffer; // eax
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v9; // ebx
  int InfoForShellNewEntry; // eax
  unsigned int v11; // ecx
  NewMenuEntry *v12; // edx
  NewMenuEntry *v13; // ecx
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v14; // eax
  int v15; // ecx
  _DWORD *v16; // eax
  NewMenuEntry *v17; // esi
  int v18; // ecx
  unsigned int v19; // ecx
  NewMenuEntry *v20; // ecx
  struct IInspectable *v21; // [esp+0h] [ebp-6Ch]
  unsigned int v22; // [esp+0h] [ebp-6Ch]
  const char *v23; // [esp+4h] [ebp-68h]
  const char *v24; // [esp+4h] [ebp-68h]
  HSTRING *v25; // [esp+8h] [ebp-64h]
  int v26; // [esp+8h] [ebp-64h]
  int *v27[3]; // [esp+14h] [ebp-58h] BYREF
  PCWSTR v28; // [esp+20h] [ebp-4Ch] BYREF
  LPCWSTR v29; // [esp+24h] [ebp-48h] BYREF
  NewMenuEntry *v30; // [esp+28h] [ebp-44h] BYREF
  PCWSTR v31; // [esp+2Ch] [ebp-40h] BYREF
  NewMenuEntry *v32; // [esp+30h] [ebp-3Ch] BYREF
  unsigned int v33; // [esp+34h] [ebp-38h]
  struct NewMenuEntry *v34; // [esp+38h] [ebp-34h] BYREF
  char v35; // [esp+3Ch] [ebp-30h]
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v36; // [esp+40h] [ebp-2Ch] BYREF
  bool v37; // [esp+47h] [ebp-25h] BYREF
  PCWSTR v38; // [esp+48h] [ebp-24h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v39; // [esp+4Ch] [ebp-20h] BYREF
  NewMenuEntry *v40; // [esp+50h] [ebp-1Ch] BYREF
  HSTRING string; // [esp+54h] [ebp-18h] BYREF
  char v42; // [esp+5Bh] [ebp-11h] BYREF
  int v43; // [esp+68h] [ebp-4h]

  v36 = a3;
  v4 = (void *)StateRepoNewMenuCache::CheckFileTypeForShellNew(this, a4, &v37);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v4,
      (unsigned int)v21,
      v23,
      (int)v25);
    return v5;
  }
  if ( v37 )
  {
    string = 0;
    v43 = 0;
    WindowsDeleteString(0);
    string = 0;
    v7 = (void *)StateRepoHelpers::LookupStringInPropertySet(
                   L"#text",
                   a4,
                   (StateRepoHelpers *)&string,
                   v21,
                   (const unsigned __int16 *)v23,
                   v25);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v7,
        v22,
        v24,
        v26);
LABEL_13:
      WindowsDeleteString(string);
      return v5;
    }
    v40 = 0;
    v34 = 0;
    v33 = (unsigned int)&v40;
    v35 = 1;
    LOBYTE(v43) = 2;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v9 = v36;
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v34,
                             StringRawBuffer,
                             v36,
                             a4,
                             &v34);
    LOBYTE(v43) = 1;
    v5 = (void *)InfoForShellNewEntry;
    if ( v35 )
    {
      v11 = v33;
      v12 = *(NewMenuEntry **)v33;
      *(_DWORD *)v33 = v34;
      if ( v12 )
        NewMenuEntry::`scalar deleting destructor'(v12, v11);
    }
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v5,
        v22,
        v24,
        v26);
      v13 = v40;
      v40 = 0;
      if ( v13 )
        NewMenuEntry::`scalar deleting destructor'(v13, (unsigned int)v13);
      goto LABEL_13;
    }
    v14 = (struct Windows::Internal::StateRepository::IFileTypeAssociation *)WindowsGetStringRawBuffer(string, 0);
    v15 = *(_DWORD *)(a2 + 12);
    v36 = v14;
    if ( v15
      && (v16 = (_DWORD *)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v15,
                            *(_DWORD *)(a2 + 4),
                            &v36),
          *v16 == 1) )
    {
      v17 = (NewMenuEntry *)v16[2];
      v39 = v9;
      v38 = WindowsGetStringRawBuffer(string, 0);
      v42 = 0;
      v27[0] = (int *)&v39;
      v27[1] = (int *)&v38;
      v27[2] = (int *)&v42;
      _lambda_7c3334e9d0cb5dc854124445ccbd3d92_::operator()(v27);
      if ( v42 )
      {
        v32 = v40;
        v31 = WindowsGetStringRawBuffer(string, 0);
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    0,
                    &v31,
                    &v32,
                    v18) >= 0 )
        {
          if ( v17 )
            NewMenuEntry::`scalar deleting destructor'(v17, v19);
          goto LABEL_20;
        }
      }
    }
    else
    {
      v30 = v40;
      v29 = WindowsGetStringRawBuffer(string, 0);
      if ( CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
             &v29,
             (int)&v30) >= 0 )
      {
        v28 = WindowsGetStringRawBuffer(string, 0);
        FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>((int *)&v28);
LABEL_20:
        v20 = 0;
LABEL_24:
        v40 = 0;
        if ( v20 )
          NewMenuEntry::`scalar deleting destructor'(v20, (unsigned int)v20);
        WindowsDeleteString(string);
        return 0;
      }
    }
    v20 = v40;
    goto LABEL_24;
  }
  return 0;
}
