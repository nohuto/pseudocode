/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1801D5CF4
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801D3D34 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801D4178 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801D47A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801D4BB0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D4DB4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801D4FE8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801D94E4 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x18023FE41 (_GetSlateATList_--_1_--dtor$2.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x18023FE65 (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x18023FEAD (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$2 @ 0x18023FEF5 (_SetInboxATAutoStart_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x18024016D (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ @ 0x18009C04C (-RemoveAll@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801D50A4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rbx
  Accommodation *v3; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 38);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
        Accommodation::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64)this + 304);
  StartList::~StartList(this);
}
