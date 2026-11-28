/*
 * XREFs of ??$make_shared@UViewInfo@NotesManager@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YG?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102DD54E
 * Callers:
 *     _lambda_db281b4827670d8f4c22f3d2e22b122e_::operator() @ 0x102E05B1 (_lambda_db281b4827670d8f4c22f3d2e22b122e_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0ViewInfo@NotesManager@@QAE@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@ABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102DD861 (--0ViewInfo@NotesManager@@QAE@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@ABV-$Co.c)
 */

_DWORD *__fastcall std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
        _DWORD *a1,
        _DWORD *a2,
        int a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi

  v5 = operator new(0x30u);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &std::_Ref_count_obj<NotesManager::ViewInfo>::`vftable';
    v5[1] = 1;
    v5[2] = 1;
    NotesManager::ViewInfo::ViewInfo(*a2, a3);
  }
  else
  {
    v6 = 0;
  }
  a1[1] = v6;
  *a1 = v6 + 3;
  return a1;
}
