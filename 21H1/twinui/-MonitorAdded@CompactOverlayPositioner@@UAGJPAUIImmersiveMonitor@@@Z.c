/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXXZ.c)
 */

void *__stdcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, struct IImmersiveMonitor *a2)
{
  void *ViewSizeVectorFromObjectArray; // esi
  int v3; // edx
  int v5; // edi
  void *v6; // eax
  int v7; // edx
  struct IImmersiveMonitor *v8; // edi
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-58h]
  const char *v11; // [esp+4h] [ebp-54h]
  int v12; // [esp+8h] [ebp-50h]
  _BYTE v13[4]; // [esp+10h] [ebp-48h] BYREF
  _DWORD v14[3]; // [esp+14h] [ebp-44h] BYREF
  int v15; // [esp+20h] [ebp-38h] BYREF
  int *v16; // [esp+24h] [ebp-34h] BYREF
  int v17; // [esp+28h] [ebp-30h]
  int v18; // [esp+2Ch] [ebp-2Ch]
  struct IImmersiveMonitor *v19; // [esp+30h] [ebp-28h]
  CEnumerableObjectCollection *v20; // [esp+34h] [ebp-24h] BYREF
  int v21; // [esp+38h] [ebp-20h] BYREF
  int v22; // [esp+3Ch] [ebp-1Ch]
  int v23; // [esp+40h] [ebp-18h]
  int v24; // [esp+44h] [ebp-14h]
  int v25; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v19 = a2;
  if ( *((_BYTE *)this + 60) )
  {
    *((_BYTE *)this + 60) = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    ViewSizeVectorFromObjectArray = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a2 + 36))(
                                              *(_DWORD *)(*(_DWORD *)a2 + 36),
                                              a2,
                                              &v21);
    if ( (int)ViewSizeVectorFromObjectArray < 0 )
    {
      v3 = 414;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeVectorFromObjectArray,
        v10,
        v11,
        v12);
      return ViewSizeVectorFromObjectArray;
    }
    if ( v23 - v21 != *((_DWORD *)this + 16) || v24 - v22 != *((_DWORD *)this + 17) )
      goto LABEL_11;
    ViewSizeVectorFromObjectArray = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *, _BYTE *))(*(_DWORD *)a2 + 56))(
                                              *(_DWORD *)(*(_DWORD *)a2 + 56),
                                              a2,
                                              &v15,
                                              v13);
    if ( (int)ViewSizeVectorFromObjectArray < 0 )
    {
      v3 = 423;
      goto LABEL_4;
    }
    if ( v15 != *((_DWORD *)this + 18) )
    {
LABEL_11:
      v20 = 0;
      v25 = 0;
      v5 = *((_DWORD *)this + 6);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 32))(
                     *(_DWORD *)(*(_DWORD *)v5 + 32),
                     v5,
                     6,
                     0,
                     &v20);
      ViewSizeVectorFromObjectArray = v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          432,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v6,
          v10,
          v11,
          v12);
LABEL_24:
        v25 = -1;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
        return ViewSizeVectorFromObjectArray;
      }
      v16 = 0;
      v17 = 0;
      v18 = 0;
      LOBYTE(v25) = 1;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray((int)v20, &v16);
      if ( (int)ViewSizeVectorFromObjectArray < 0 )
      {
        v7 = 435;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          v7,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          ViewSizeVectorFromObjectArray,
          v10,
          v11,
          v12);
        goto LABEL_23;
      }
      if ( (v17 - (int)v16) / 12 )
      {
        memset(v14, 0, sizeof(v14));
        v8 = v19;
        LOBYTE(v25) = 2;
        v9 = (void *)CompactOverlayPositioner::MoveViewsToMonitor((char *)this - 44, v19, &v16, v14, 0, 0);
        ViewSizeVectorFromObjectArray = v9;
        if ( (int)v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            440,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v9,
            v10,
            v11,
            v12);
          LOBYTE(v25) = 1;
LABEL_23:
          LOBYTE(v25) = 0;
          std::vector<ViewSizePair>::_Tidy(&v16);
          goto LABEL_24;
        }
        LOBYTE(v25) = 1;
      }
      else
      {
        v8 = v19;
      }
      ViewSizeVectorFromObjectArray = (void *)CompactOverlayPositioner::StorePrimaryMonitorMetrics(
                                                (CompactOverlayPositioner *)((char *)this - 44),
                                                v8);
      if ( (int)ViewSizeVectorFromObjectArray < 0 )
      {
        v7 = 444;
        goto LABEL_22;
      }
      LOBYTE(v25) = 0;
      std::vector<ViewSizePair>::_Tidy(&v16);
      v25 = -1;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
    }
  }
  return 0;
}
