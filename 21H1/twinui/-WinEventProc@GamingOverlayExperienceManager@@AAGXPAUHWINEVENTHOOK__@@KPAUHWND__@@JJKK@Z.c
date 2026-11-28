/*
 * XREFs of ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10274F70 (-StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$DoInvoke@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@Z @ 0x10268F56 (--$DoInvoke@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@-$EventSource@U-$ITypedEventHandler@PAU.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED (-GetSize@-$EventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AB_J@Z @ 0x10277A2D (-lower_bound@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-.c)
 */

void __userpurge GamingOverlayExperienceManager::WinEventProc(
        int a1@<ecx>,
        GamingOverlayExperienceManager *this,
        HWND hWnd,
        unsigned int a4,
        HWND a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  int v9; // esi
  HWND v10; // edi
  char v11; // bl
  char v12; // al
  char v13; // dl
  char v14; // al
  void *v15; // eax
  void *v16; // eax
  size_t v17; // [esp-4h] [ebp-A8h]
  const char *v18; // [esp+4h] [ebp-A0h]
  const char *v19; // [esp+8h] [ebp-9Ch]
  __int64 v20; // [esp+18h] [ebp-8Ch] BYREF
  __int64 v21; // [esp+20h] [ebp-84h] BYREF
  void (__stdcall *v22)(LPCRITICAL_SECTION); // [esp+28h] [ebp-7Ch] BYREF
  int v23; // [esp+2Ch] [ebp-78h] BYREF
  _DWORD v24[3]; // [esp+30h] [ebp-74h] BYREF
  int v25; // [esp+3Ch] [ebp-68h]
  int v26; // [esp+40h] [ebp-64h] BYREF
  BOOL WindowRect; // [esp+44h] [ebp-60h]
  HWND v28; // [esp+48h] [ebp-5Ch]
  BOOL WindowPlacement; // [esp+4Ch] [ebp-58h]
  char v30; // [esp+52h] [ebp-52h]
  char v31; // [esp+53h] [ebp-51h]
  WINDOWPLACEMENT wndpl; // [esp+54h] [ebp-50h] BYREF
  tagRECT Rect; // [esp+80h] [ebp-24h] BYREF
  int v34; // [esp+A0h] [ebp-4h]
  void *retaddr; // [esp+A8h] [ebp+4h]

  v9 = a1;
  v25 = a1;
  v24[2] = a1;
  v10 = hWnd;
  v28 = hWnd;
  v24[1] = hWnd;
  if ( this != (GamingOverlayExperienceManager *)32779 )
  {
LABEL_15:
    v20 = (int)v10;
    v24[0] = v9;
    v15 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_649429e269f95a4ad9ab0ffbe3443711_>(
                    v9 + 172,
                    (int)v24,
                    (int)&v20);
    if ( (int)v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v15,
        HIDWORD(v17),
        v18,
        (int)v19);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 220));
    v34 = 2;
    if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)(v9 + 172)) )
    {
      if ( *(_DWORD *)(v9 + 184) )
      {
        v16 = (void *)GamingOverlayExperienceManager::StopWorkerWindowMessageThread((HANDLE *)v9, 0);
        if ( (int)v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v16,
            HIDWORD(v17),
            v18,
            (int)v19);
      }
    }
    v34 = -1;
    if ( v9 != -220 )
    {
      v23 = v9 + 220;
      v22 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
    }
    return;
  }
  v34 = 0;
  LODWORD(v17) = 44;
  memset(&wndpl, 0, v17);
  wndpl.length = 44;
  WindowPlacement = GetWindowPlacement(hWnd, &wndpl);
  if ( !WindowPlacement || (memset(&Rect, 0, sizeof(Rect)), v10 = v28, !(WindowRect = GetWindowRect(v28, &Rect))) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)HIDWORD(v17),
      (unsigned int)v18,
      v19);
    goto LABEL_25;
  }
  if ( wndpl.rcNormalPosition.left == Rect.left
    && wndpl.rcNormalPosition.top == Rect.top
    && wndpl.rcNormalPosition.right == Rect.right
    && wndpl.rcNormalPosition.bottom == Rect.bottom )
  {
    v11 = 1;
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v11 = 1;
  }
  v31 = v12;
  v21 = (int)v28;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::lower_bound(
    &v26,
    &v21);
  if ( v26 == *(_DWORD *)(v9 + 188) )
LABEL_25:
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  v13 = *(_BYTE *)(v26 + 28);
  v14 = v31;
  *(_BYTE *)(v26 + 28) = v31;
  if ( v14 && v14 == v13 )
    v11 = 0;
  v30 = v11;
  v34 = -1;
  v9 = v25;
  if ( v11 )
    goto LABEL_15;
}
