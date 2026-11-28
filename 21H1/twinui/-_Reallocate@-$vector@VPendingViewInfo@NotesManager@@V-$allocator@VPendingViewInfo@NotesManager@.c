/*
 * XREFs of ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F71B7
 * Callers:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAVPendingViewInfo@NotesManager@@PAV12@V?$allocator@VPendingViewInfo@NotesManager@@@std@@V12@@std@@YGPAVPendingViewInfo@NotesManager@@PAV12@00AAU?$_Wrap_alloc@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD43D (--$_Uninit_move@PAVPendingViewInfo@NotesManager@@PAV12@V-$allocator@VPendingViewInfo@NotesManage.c)
 */

char *__thiscall std::vector<NotesManager::PendingViewInfo>::_Reallocate(char **this, unsigned int a2)
{
  char **v2; // edi
  char *v3; // esi
  int v4; // eax
  char *result; // eax
  char **v6; // [esp-4h] [ebp-28h]
  int v7; // [esp+10h] [ebp-14h]
  int v8; // [esp+10h] [ebp-14h]

  v2 = this;
  v3 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( a2 > 0x6666666 || (v3 = (char *)operator new(40 * a2), v7 = (int)v3, this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<NotesManager::PendingViewInfo *,NotesManager::PendingViewInfo *,std::allocator<NotesManager::PendingViewInfo>,NotesManager::PendingViewInfo>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v7);
  v4 = (v2[1] - *v2) / 40;
  v8 = v4;
  if ( *v2 )
  {
    operator delete(*v2);
    v4 = v8;
  }
  *v2 = v3;
  result = &v3[40 * v4];
  v2[2] = &v3[40 * a2];
  v2[1] = result;
  return result;
}
