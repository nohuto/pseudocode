/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z @ 0x101EABCF (-Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXXZ.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair.c)
 */

int __stdcall CompactOverlayPositioner::WorkAreaChanged(int **this)
{
  int *v1; // eax
  int *v2; // esi
  int v3; // edi
  void *v4; // eax
  void *v5; // ecx
  int v6; // eax
  bool v7; // sf
  Geometry::CRect *v8; // ecx
  CompactOverlayPositioner *v9; // edi
  void *CompactOverlayWindowPositions; // eax
  unsigned int v12; // [esp+0h] [ebp-94h]
  const char *v13; // [esp+4h] [ebp-90h]
  int v14; // [esp+8h] [ebp-8Ch]
  struct tagPOINT v15; // [esp+18h] [ebp-7Ch] BYREF
  struct tagPOINT v16; // [esp+20h] [ebp-74h] BYREF
  _DWORD v17[3]; // [esp+28h] [ebp-6Ch] BYREF
  int v18[4]; // [esp+34h] [ebp-60h] BYREF
  int *v19; // [esp+44h] [ebp-50h]
  int *v20; // [esp+48h] [ebp-4Ch]
  CompactOverlayPositioner *v21; // [esp+4Ch] [ebp-48h]
  void *v22; // [esp+50h] [ebp-44h] BYREF
  int v23; // [esp+54h] [ebp-40h]
  int v24; // [esp+58h] [ebp-3Ch]
  struct IImmersiveMonitor *v25; // [esp+5Ch] [ebp-38h] BYREF
  _DWORD v26[4]; // [esp+60h] [ebp-34h] BYREF
  tagRECT Rect; // [esp+70h] [ebp-24h] BYREF
  int v28; // [esp+90h] [ebp-4h]
  void *retaddr; // [esp+98h] [ebp+4h]

  v21 = (CompactOverlayPositioner *)this;
  v1 = this[9];
  v19 = v1;
  v18[3] = (int)v1;
  v2 = (int *)*v1;
  while ( 1 )
  {
    v20 = v2;
    if ( v2 == v1 )
      return 0;
    v25 = 0;
    v28 = 0;
    v3 = v2[2];
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v25);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IImmersiveMonitor **))(*(_DWORD *)v3 + 40))(
                   *(_DWORD *)(*(_DWORD *)v3 + 40),
                   v3,
                   &v25);
    v5 = retaddr;
    if ( (int)v4 < 0 )
      goto LABEL_6;
    memset(v26, 0, sizeof(v26));
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, _DWORD *))(*(_DWORD *)v25 + 36))(
                   *(_DWORD *)(*(_DWORD *)v25 + 36),
                   v25,
                   v26);
    v5 = retaddr;
    if ( (int)v4 < 0
      || (memset(&Rect, 0, sizeof(Rect)),
          v6 = GetWindowRect((HWND)v2[3], &Rect) ? 0x7FFFBFFB : 0,
          v7 = v6 - 2147467259 < 0,
          v4 = (void *)(v6 - 2147467259),
          v5 = retaddr,
          v7) )
    {
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v5,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v4,
        v12,
        v13,
        v14);
    }
    else
    {
      v16.x = Rect.left;
      v16.y = Rect.top;
      if ( !Geometry::CRect::Contains((Geometry::CRect *)v26, &v16)
        || (v15 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains(v8, &v15)) )
      {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        LOBYTE(v28) = 1;
        v9 = v21;
        CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                          (_DWORD *)v21 - 11,
                                          (int)v25,
                                          (int **)v2[2],
                                          (int *)&v22);
        if ( (int)CompactOverlayWindowPositions >= 0 )
        {
          memset(v17, 0, sizeof(v17));
          LOBYTE(v28) = 3;
          v18[0] = v2[2];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v18);
          v18[1] = Rect.right - Rect.left;
          v18[2] = Rect.bottom - Rect.top;
          LOBYTE(v28) = 5;
          std::vector<ViewSizePair>::push_back(v18);
          LOBYTE(v28) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
          LOBYTE(v28) = 3;
          CompactOverlayPositioner::MoveViewsToMonitor(
            (CompactOverlayPositioner *)((char *)v9 - 44),
            v25,
            v17,
            (int *)&v22,
            0,
            0);
          LOBYTE(v28) = 2;
          std::vector<ViewSizePair>::_Tidy(v17);
          v28 = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            CompactOverlayWindowPositions,
            v12,
            v13,
            v14);
        }
        LOBYTE(v28) = 0;
        if ( v22 )
        {
          operator delete(v22);
          v22 = 0;
          v23 = 0;
          v24 = 0;
        }
      }
    }
    v28 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v25);
    v2 = (int *)*v2;
    v1 = v19;
  }
}
