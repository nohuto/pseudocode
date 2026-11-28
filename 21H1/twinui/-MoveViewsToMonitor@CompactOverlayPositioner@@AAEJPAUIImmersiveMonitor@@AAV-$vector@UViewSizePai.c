/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470 (-MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AAE?AUtagSIZE@@PAUHWND__@@ABU2@I@Z @ 0x101EBC0B (-GetNonClientArea@CompactOverlayPositioner@@AAE-AUtagSIZE@@PAUHWND__@@ABU2@I@Z.c)
 */

void *__thiscall CompactOverlayPositioner::MoveViewsToMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        _DWORD *a3,
        int *a4,
        char a5,
        char a6)
{
  int v7; // eax
  void *v8; // esi
  int v9; // edx
  int SystemMetrics; // esi
  int v12; // esi
  int v13; // eax
  int v14; // ebx
  _DWORD *v15; // eax
  int v16; // esi
  HWND WindowForView; // eax
  CompactOverlayPositioner *v18; // ecx
  int v19; // edi
  int v20; // edx
  int v21; // esi
  char v22; // cl
  int v23; // eax
  int v24; // eax
  char v25; // al
  void *v26; // eax
  struct IApplicationView *v27; // [esp+Ch] [ebp-74h]
  unsigned int v28; // [esp+10h] [ebp-70h]
  const char *v29; // [esp+14h] [ebp-6Ch]
  int v30; // [esp+18h] [ebp-68h]
  int v31; // [esp+20h] [ebp-60h]
  void *v32; // [esp+20h] [ebp-60h]
  int v33; // [esp+24h] [ebp-5Ch]
  int v34; // [esp+28h] [ebp-58h]
  int v35; // [esp+2Ch] [ebp-54h]
  int v36; // [esp+30h] [ebp-50h]
  int v37; // [esp+34h] [ebp-4Ch]
  int v38; // [esp+38h] [ebp-48h] BYREF
  struct IApplicationView *v39; // [esp+3Ch] [ebp-44h] BYREF
  int v40; // [esp+40h] [ebp-40h]
  int v41; // [esp+44h] [ebp-3Ch]
  struct IImmersiveMonitor *v42; // [esp+48h] [ebp-38h]
  CompactOverlayPositioner *v43; // [esp+4Ch] [ebp-34h]
  HWND__ v44; // [esp+50h] [ebp-30h] BYREF
  int v45; // [esp+54h] [ebp-2Ch]
  int v46; // [esp+58h] [ebp-28h] BYREF
  _DWORD v47[3]; // [esp+5Ch] [ebp-24h] BYREF
  int v48; // [esp+68h] [ebp-18h]
  int v49; // [esp+6Ch] [ebp-14h] BYREF
  int v50; // [esp+70h] [ebp-10h]
  int v51; // [esp+74h] [ebp-Ch]
  int v52; // [esp+78h] [ebp-8h]
  int retaddr; // [esp+84h] [ebp+4h]

  v42 = a2;
  v7 = *(_DWORD *)a2;
  v43 = this;
  v8 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(v7 + 44))(
                 *(_DWORD *)(v7 + 44),
                 a2,
                 &v49);
  if ( (int)v8 < 0 )
  {
    v9 = 1238;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8,
      v28,
      v29,
      v30);
    return v8;
  }
  v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, struct IImmersiveMonitor *, int *))(*((_DWORD *)this + 13) + 16))(
                 *(_DWORD *)(*((_DWORD *)this + 13) + 16),
                 (_DWORD *)this + 13,
                 a2,
                 &v38);
  if ( (int)v8 < 0 )
  {
    v9 = 1239;
    goto LABEL_3;
  }
  v8 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, struct IApplicationView **, int *))(*(_DWORD *)a2 + 56))(
                 *(_DWORD *)(*(_DWORD *)a2 + 56),
                 a2,
                 &v39,
                 &v46);
  if ( (int)v8 < 0 )
  {
    v9 = 1243;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v12 = SystemMetrics - GetSystemMetrics(5);
  v13 = GetSystemMetrics(92);
  v35 = v38;
  v40 = v12 + v13 + v51 - v38;
  v41 = v38 + v50;
  v14 = v40;
  v36 = v38 + v50;
  v34 = -v38;
  v15 = a3;
  v16 = *a3;
LABEL_9:
  v37 = v16;
  if ( v16 != v15[1] )
  {
    v27 = v39;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(*(_DWORD ***)v16);
    CompactOverlayPositioner::GetNonClientArea(v18, &v44, WindowForView, (LONG *)(v16 + 4), (int)v27);
    v19 = v36;
    v20 = *(_DWORD *)(v16 + 4) + v44.unused;
    v31 = *(_DWORD *)(v16 + 4);
    v21 = *(_DWORD *)(v16 + 8) + v45;
    v33 = v21;
    while ( 1 )
    {
      v22 = 0;
      if ( v21 + v19 > v52 || v14 - v20 < v49 )
      {
        v14 = v40;
        v19 = v41;
      }
      else
      {
        v23 = *a4;
        do
        {
          if ( v23 == a4[1] )
            break;
          if ( *(_DWORD *)(v23 + 8) == v14 && *(_DWORD *)(v23 + 4) == v19 )
            v22 = 1;
          v23 += 16;
        }
        while ( !v22 );
        v21 = v33;
        if ( !v22 )
        {
LABEL_23:
          v47[1] = v19;
          v47[2] = v14;
          if ( a5 )
          {
            v48 = v19 + v33;
            v24 = v14 - v20;
          }
          else
          {
            v48 = v19 + *(_DWORD *)(v37 + 8);
            v24 = v14 - v31;
          }
          v47[0] = v24;
          v25 = a5 + 4;
          if ( a6 )
            v25 |= 8u;
          v26 = (void *)CompactOverlayPositioner::ApplyStyleToView(v43, v42, *(struct IApplicationView **)v37, v25, v47);
          v32 = v26;
          if ( (int)v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              1327,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              v26,
              v28,
              v29,
              v30);
            return v32;
          }
          v14 += v34;
          v16 = v37 + 12;
          v15 = a3;
          v36 = v35 + v19;
          goto LABEL_9;
        }
        v14 += v34;
        v19 += v35;
      }
      if ( !v22 )
        goto LABEL_23;
    }
  }
  return 0;
}
