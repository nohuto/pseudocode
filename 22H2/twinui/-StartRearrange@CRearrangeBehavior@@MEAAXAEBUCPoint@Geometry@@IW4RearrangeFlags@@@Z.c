/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180291170
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180298920 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017F80 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802904E0 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x180291498 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F7758 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64 *, HWND *, __int64); // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *v11; // rbx
  int v12; // xmm6_4
  int v13; // xmm1_4
  DirectUI::Element *v14; // rcx
  __int64 v15; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v17[6]; // [rsp+30h] [rbp-D8h] BYREF
  void (__fastcall *v18)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v21; // [rsp+88h] [rbp-80h]
  char v22; // [rsp+89h] [rbp-7Fh]
  __int64 v23; // [rsp+90h] [rbp-78h]
  int v24; // [rsp+98h] [rbp-70h]
  _BYTE v25[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v27; // [rsp+E0h] [rbp-28h]
  int v28; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3
    && (a4 & 1) != 0
    && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)a1[5], &hWnd) >= 0
    && GetWindowRect(hWnd, &Rect) )
  {
    *((_BYTE *)a1 + 140) = 1;
    ClipCursor(&Rect);
  }
  v6 = element_cast<DirectUI::TouchButton>(a1[5]);
  if ( v6 )
    DirectUI::TouchButton::CancelClick(v6, 0LL);
  v7 = *a1;
  v8 = a1[5];
  *((_WORD *)a1 + 64) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  v9 = *(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v7 + 208);
  *((_BYTE *)a1 + 49) = 1;
  a1[14] = *(_QWORD *)v9(a1, &hWnd, v8);
  TickCount64 = GetTickCount64();
  v11 = (DirectUI::SimpleTimer *)a1[4];
  a1[15] = TickCount64;
  v12 = *((_DWORD *)v11 + 4);
  DirectUI::SimpleTimer::Stop(v11);
  v13 = *((_DWORD *)v11 + 4);
  v17[4] = *((_DWORD *)v11 + 5);
  v17[5] = -1;
  v18 = DirectUI::SimpleTimer::s_ActionCallback;
  v17[1] = v12;
  v17[2] = 0;
  v17[3] = v13;
  v17[0] = 40;
  v19 = v11;
  *(_QWORD *)v11 = CreateAction(v17);
  v14 = (DirectUI::Element *)a1[5];
  v26 = RearrangeEvent::Rearrange;
  v27 = v14;
  v28 = 2;
  DirectUI::Element::FireEvent(v14, (struct DirectUI::Event *)v25, 1, 0);
  v20[1] = RearrangeEvent::Rearrange;
  v23 = a1[5];
  v20[4] = a1[14];
  v20[5] = *a2;
  v22 = *((_BYTE *)a1 + 48);
  v15 = *a1;
  v24 = 3;
  v21 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v15 + 200))(a1, v20);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026);
}
