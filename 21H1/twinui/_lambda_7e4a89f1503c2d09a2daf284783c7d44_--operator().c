/*
 * XREFs of _lambda_7e4a89f1503c2d09a2daf284783c7d44_::operator() @ 0x1011937D
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140 (-GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119406 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 *     ?_Inside@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IBE_NPBUtagRECT@@@Z @ 0x10119509 (-_Inside@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IBE_NPBUtagRECT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__userpurge lambda_7e4a89f1503c2d09a2daf284783c7d44_::operator()@<eax>(
        _DWORD *a1@<ecx>,
        LONG *a2@<edi>,
        CImmersiveMonitor *a3)
{
  int (__stdcall *v4)(CImmersiveMonitor *, LPRECT); // esi
  void *DisplayRect; // eax
  _DWORD *result; // eax
  int v7; // ecx
  tagRECT *p_rc; // esi
  _DWORD *v9; // edi
  LONG *p_top; // esi
  unsigned int v11; // esi
  unsigned int v12; // [esp+0h] [ebp-20h]
  const char *v13; // [esp+4h] [ebp-1Ch]
  int v14; // [esp+8h] [ebp-18h]
  tagRECT rc; // [esp+Ch] [ebp-14h] BYREF

  v4 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)a3 + 36);
  if ( v4 == CImmersiveMonitor::GetDisplayRect )
    DisplayRect = (void *)CImmersiveMonitor::GetDisplayRect(a3, &rc);
  else
    DisplayRect = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, LPRECT), CImmersiveMonitor *, tagRECT *))v4)(
                            v4,
                            a3,
                            &rc);
  if ( (int)DisplayRect < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      DisplayRect,
      v12,
      v13,
      v14);
  }
  else
  {
    a1 = (_DWORD *)*a1;
    a2 = (LONG *)a1[1];
    result = (_DWORD *)std::vector<tagRECT>::_Inside(&rc);
    if ( !(_BYTE)result )
    {
      if ( a2 == (LONG *)a1[2] )
      {
        result = (_DWORD *)std::vector<tagRECT>::_Reserve(v7);
        a2 = (LONG *)a1[1];
      }
      p_rc = &rc;
      goto LABEL_8;
    }
  }
  result = (_DWORD *)*a1;
  v11 = (unsigned int)&rc - *a1;
  if ( a2 == (LONG *)a1[2] )
  {
    std::vector<tagRECT>::_Reserve(v7);
    result = (_DWORD *)*a1;
    a2 = (LONG *)a1[1];
  }
  p_rc = (tagRECT *)((char *)result + (v11 & 0xFFFFFFF0));
LABEL_8:
  *a2 = p_rc->left;
  p_top = &p_rc->top;
  v9 = a2 + 1;
  *v9 = *p_top++;
  *++v9 = *p_top;
  v9[1] = p_top[1];
  a1[1] += 16;
  return result;
}
