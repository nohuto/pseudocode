/*
 * XREFs of ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589
 * Callers:
 *     ?OnCommand@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@PBU_GUID@@K@Z @ 0x100D73C0 (-OnCommand@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@PBU_GUID@@K@Z.c)
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x100D7490 (-OnChromeOffsetsChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PAPAX@Z @ 0x102C8350 (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 *     _lambda_69362b12a29c383fd4d13f0e07558a9f_::operator() @ 0x102CB521 (_lambda_69362b12a29c383fd4d13f0e07558a9f_--operator().c)
 */

int __thiscall ModalWindowExperienceManager::_FindViewInfoByFrame(std::_Ref_count_base *this, int a2, int a3)
{
  std::_Ref_count_base *v3; // edi
  _DWORD **v4; // ebx
  _DWORD *i; // esi
  char v7; // al
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  _BYTE v11[12]; // [esp+10h] [ebp-24h] BYREF
  std::_Ref_count_base *v12; // [esp+1Ch] [ebp-18h]
  int v13; // [esp+20h] [ebp-14h]
  char v14; // [esp+27h] [ebp-Dh]
  int v15; // [esp+30h] [ebp-4h]

  v3 = this;
  v4 = (_DWORD **)*((_DWORD *)this + 54);
  v13 = a2;
  for ( i = *v4; i != v4; i = (_DWORD *)*i )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(i + 2, this);
    v15 = 0;
    v7 = lambda_69362b12a29c383fd4d13f0e07558a9f_::operator()(v11);
    v14 = v7;
    v15 = 1;
    this = v12;
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
      v7 = v14;
    }
    v15 = -1;
    if ( v7 )
      break;
  }
  if ( i == *((_DWORD **)v3 + 54) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)0x80070490,
      v8,
      v9,
      v10);
    return -2147023728;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(i + 4);
    return 0;
  }
}
