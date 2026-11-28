/*
 * XREFs of _lambda_8842728252f68735f6beddf0c8684da1_::operator() @ 0x100D342E
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100A8F90 (-GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_b4f54b4f52673d7d966551efceb94c15_::operator() @ 0x100D3492 (_lambda_b4f54b4f52673d7d966551efceb94c15_--operator().c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall lambda_8842728252f68735f6beddf0c8684da1_::operator()(const RECT **this, CImmersiveMonitor *a2)
{
  int (__stdcall *v3)(CImmersiveMonitor *, HMONITOR *); // esi
  void *Handle; // eax
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-3Ch]
  const char *v7; // [esp+4h] [ebp-38h]
  int v8; // [esp+8h] [ebp-34h]
  HMONITOR v9; // [esp+10h] [ebp-2Ch] BYREF
  tagRECT rcDst; // [esp+14h] [ebp-28h] BYREF
  RECT rcSrc1; // [esp+24h] [ebp-18h] BYREF

  v3 = *(int (__stdcall **)(CImmersiveMonitor *, HMONITOR *))(*(_DWORD *)a2 + 20);
  if ( v3 == CImmersiveMonitor::GetHandle )
    Handle = (void *)CImmersiveMonitor::GetHandle(a2, &v9);
  else
    Handle = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, HMONITOR *), CImmersiveMonitor *, HMONITOR *))v3)(
                       v3,
                       a2,
                       &v9);
  if ( (int)Handle < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Handle,
      v6,
      v7,
      v8);
  }
  else if ( v9 == (HMONITOR)(*this)->left )
  {
LABEL_5:
    lambda_b4f54b4f52673d7d966551efceb94c15_::operator()(a2);
    return;
  }
  memset(&rcSrc1, 0, sizeof(rcSrc1));
  memset(&rcDst, 0, sizeof(rcDst));
  v5 = (void *)(*(int (__thiscall **)(_DWORD, CImmersiveMonitor *, RECT *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 &rcSrc1);
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v5,
      v6,
      v7,
      v8);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, this[2])
    && rcDst.left == rcSrc1.left
    && rcDst.top == rcSrc1.top
    && rcDst.right == rcSrc1.right
    && rcDst.bottom == rcSrc1.bottom )
  {
    goto LABEL_5;
  }
}
