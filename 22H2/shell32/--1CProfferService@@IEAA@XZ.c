/*
 * XREFs of ??1CProfferService@@IEAA@XZ @ 0x1800A8720
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800A81DC (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800E7FBC (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800FFFB4 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1 @ 0x1801619BC (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$1.c)
 *     _CNavigationSite::CNavigationSite_::_1_::dtor$0 @ 0x18016221F (_CNavigationSite--CNavigationSite_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18008F95C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProfferService::~CProfferService(CProfferService *this)
{
  unsigned __int64 v1; // rbp
  _QWORD *v2; // rsi
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &CProfferService::`vftable';
  if ( *((_QWORD *)this + 2) )
  {
    v4 = 0LL;
    do
    {
      v5 = (__int64 *)(v4 + *v2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v1;
      v4 += 32LL;
    }
    while ( v1 < *((_QWORD *)this + 2) );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v2);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v2);
}
