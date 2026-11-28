/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x180032C14
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180032B18 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x180032CA8 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnPostViewModeSwitch(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = a3 - 5;
  if ( !v6 || (v7 = v6 - 1) != 0 && v7 != 2 || a2 != 6 )
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 114) + 1048LL))(*((_QWORD *)this + 114), &si128);
}
