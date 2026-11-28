/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXXZ.c)
 */

void *__stdcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveMonitor *a3)
{
  void *CompactOverlayWindowPositions; // eax
  void *ViewSizeVectorFromObjectArray; // esi
  int v5; // edi
  void *v6; // eax
  int v7; // edx
  CompactOverlayPositioner *v8; // edi
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  int *v13; // [esp+10h] [ebp-2Ch] BYREF
  int v14; // [esp+14h] [ebp-28h]
  int v15; // [esp+18h] [ebp-24h]
  void *v16; // [esp+1Ch] [ebp-20h] BYREF
  int v17; // [esp+20h] [ebp-1Ch]
  int v18; // [esp+24h] [ebp-18h]
  CompactOverlayPositioner *v19; // [esp+28h] [ebp-14h]
  CEnumerableObjectCollection *v20[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v21; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  *((_BYTE *)this + 60) = a3 == 0;
  if ( !a3 )
    return 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v21 = 0;
  v19 = (CompactOverlayPositioner *)((char *)this - 44);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (_DWORD *)this - 11,
                                    (int)a3,
                                    0,
                                    (int *)&v16);
  ViewSizeVectorFromObjectArray = CompactOverlayWindowPositions;
  if ( (int)CompactOverlayWindowPositions >= 0 )
  {
    v20[0] = 0;
    LOBYTE(v21) = 1;
    v5 = *((_DWORD *)this + 6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v20);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct IImmersiveMonitor *, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 32))(
                   *(_DWORD *)(*(_DWORD *)v5 + 32),
                   v5,
                   6,
                   a2,
                   v20);
    ViewSizeVectorFromObjectArray = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        387,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v6,
        v10,
        v11,
        v12);
LABEL_15:
      LOBYTE(v21) = 0;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v20);
      goto LABEL_16;
    }
    v13 = 0;
    v14 = 0;
    v15 = 0;
    LOBYTE(v21) = 2;
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray((int)v20[0], &v13);
    if ( (int)ViewSizeVectorFromObjectArray < 0 )
    {
      v7 = 390;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeVectorFromObjectArray,
        v10,
        v11,
        v12);
      LOBYTE(v21) = 1;
      std::vector<ViewSizePair>::_Tidy(&v13);
      goto LABEL_15;
    }
    if ( (v14 - (int)v13) / 12 )
    {
      v8 = v19;
      ViewSizeVectorFromObjectArray = (void *)CompactOverlayPositioner::MoveViewsToMonitor(v19, a3, &v13, &v16, 0, 0);
      if ( (int)ViewSizeVectorFromObjectArray < 0 )
      {
        v7 = 396;
        goto LABEL_14;
      }
    }
    else
    {
      v8 = v19;
    }
    ViewSizeVectorFromObjectArray = (void *)CompactOverlayPositioner::StorePrimaryMonitorMetrics(v8, a3);
    if ( (int)ViewSizeVectorFromObjectArray < 0 )
    {
      v7 = 400;
      goto LABEL_14;
    }
    LOBYTE(v21) = 1;
    std::vector<ViewSizePair>::_Tidy(&v13);
    LOBYTE(v21) = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v20);
    v21 = -1;
    if ( v16 )
    {
      operator delete(v16);
      v16 = 0;
      v17 = 0;
      v18 = 0;
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    383,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    CompactOverlayWindowPositions,
    v10,
    v11,
    v12);
LABEL_16:
  v21 = -1;
  if ( v16 )
  {
    operator delete(v16);
    v16 = 0;
    v17 = 0;
    v18 = 0;
  }
  return ViewSizeVectorFromObjectArray;
}
