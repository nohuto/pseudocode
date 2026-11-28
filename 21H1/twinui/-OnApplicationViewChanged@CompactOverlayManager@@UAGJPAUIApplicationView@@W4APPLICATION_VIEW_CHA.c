/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z @ 0x100B9E70 (-IsCompactOverlayMode@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9EF0 (-ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CompactOverlayManager::OnApplicationViewChanged(int a1, struct IApplicationView *a2, int a3, int a4)
{
  void *v5; // edi
  CompactOverlayPositioner *v6; // ecx
  int (__stdcall *v7)(CompactOverlayPositioner *__hidden, struct IApplicationView *); // edi
  int v8; // eax
  CompactOverlayPositioner **v9; // edi
  int v10; // esi
  int (__stdcall *v11)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *); // esi
  int v12; // eax
  CompactOverlayPositioner *v13; // ecx
  int (__stdcall *v14)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *); // eax
  int v15; // eax
  void *Service; // eax
  void *v17; // eax
  void *v18; // eax
  void *v19; // esi
  void *v20; // eax
  void *v21; // eax
  CompactOverlayPositioner *v22; // [esp-Ch] [ebp-24h]
  ApplicationViewHelpers *v23; // [esp+0h] [ebp-18h]
  char *v24; // [esp+4h] [ebp-14h]
  int v25; // [esp+8h] [ebp-10h]
  int v26; // [esp+10h] [ebp-8h] BYREF
  int v27; // [esp+14h] [ebp-4h] BYREF

  if ( !*(_DWORD *)(a1 + 188) )
    return 0;
  if ( a3 == 1 )
  {
    if ( *(_DWORD *)(a1 + 24)
      || (Service = (void *)CImmersiveShellComponent::QueryService(
                              (CImmersiveShellComponent *)(a1 - 36),
                              &_GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                              &_GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                              (void **)(a1 + 24)),
          v5 = Service,
          (int)Service >= 0) )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service,
        (unsigned int)v23,
        v24,
        v25);
    }
    if ( (int)v5 < 0
      || ((v6 = *(CompactOverlayPositioner **)(a1 + 24),
           v7 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *))(*(_DWORD *)v6 + 76),
           v7 != CompactOverlayPositioner::ViewClosed)
        ? (v8 = ((int (__thiscall *)(_DWORD, CompactOverlayPositioner *, struct IApplicationView *))v7)(
                  *(_DWORD *)(*(_DWORD *)v6 + 76),
                  v6,
                  a2))
        : (v8 = CompactOverlayPositioner::ViewClosed(v6, a2)),
          v5 = (void *)v8,
          v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v5,
        (unsigned int)v23,
        v24,
        v25);
      return v5;
    }
    if ( ApplicationViewHelpers::GetWindowForView(v23, (struct IApplicationView *)v24) == *(HWND *)(a1 + 32) )
      *(_DWORD *)(a1 + 32) = 0;
    return 0;
  }
  if ( a3 <= 6 )
    return 0;
  if ( a3 <= 8 )
  {
    v9 = (CompactOverlayPositioner **)(a1 + 24);
    if ( *(_DWORD *)(a1 + 24)
      || (v20 = (void *)CImmersiveShellComponent::QueryService(
                          (CImmersiveShellComponent *)(a1 - 36),
                          &_GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                          &_GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                          (void **)(a1 + 24)),
          v10 = (int)v20,
          (int)v20 >= 0) )
    {
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v20,
        (unsigned int)v23,
        v24,
        v25);
    }
    if ( v10 >= 0 )
    {
      v11 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *))(*(_DWORD *)*v9 + 36);
      v22 = *v9;
      v12 = v11 == CompactOverlayPositioner::IsCompactOverlayMode
          ? CompactOverlayPositioner::IsCompactOverlayMode(v22, a2, &v26)
          : ((int (__thiscall *)(int (__stdcall *)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *), CompactOverlayPositioner *, struct IApplicationView *, int *))v11)(
              v11,
              v22,
              a2,
              &v26);
      if ( v12 >= 0 )
      {
        if ( v26 )
        {
          v21 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 52));
          v19 = v21;
          if ( (int)v21 < 0
            || (v21 = (void *)(*(int (__thiscall **)(_DWORD, CompactOverlayPositioner *, struct IApplicationView *, int))(*(_DWORD *)*v9 + 72))(
                                *(_DWORD *)(*(_DWORD *)*v9 + 72),
                                *v9,
                                a2,
                                1),
                v19 = v21,
                (int)v21 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              v21,
              (unsigned int)v23,
              v24,
              v25);
            return v19;
          }
        }
      }
    }
    return 0;
  }
  if ( a3 != 13 || CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 52)) < 0 )
    return 0;
  v13 = *(CompactOverlayPositioner **)(a1 + 24);
  v14 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *))(*(_DWORD *)v13 + 36);
  v26 = (int)v14;
  v15 = v14 == CompactOverlayPositioner::IsCompactOverlayMode
      ? CompactOverlayPositioner::IsCompactOverlayMode(v13, a2, &v27)
      : ((int (__thiscall *)(int (__stdcall *)(CompactOverlayPositioner *__hidden, struct IApplicationView *, int *), CompactOverlayPositioner *, struct IApplicationView *, int *))v26)(
          v14,
          v13,
          a2,
          &v27);
  if ( v15 < 0 || !v27 )
    return 0;
  v17 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 52));
  v5 = v17;
  if ( (int)v17 >= 0 )
  {
    v18 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IApplicationView *))(**(_DWORD **)(a1 + 24) + 68))(
                    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 68),
                    *(_DWORD *)(a1 + 24),
                    a2);
    v19 = v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v18,
        (unsigned int)v23,
        v24,
        v25);
      return v19;
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v17,
    (unsigned int)v23,
    v24,
    v25);
  return v5;
}
