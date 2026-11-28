/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAE@XZ @ 0x102CAB87
 * Callers:
 *     ??0ModalWindowExperienceManager@@QAE@XZ @ 0x10114AB5 (--0ModalWindowExperienceManager@@QAE@XZ.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEXXZ @ 0x102D617C (-clear@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_J.c)
 */

void __thiscall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        void **this)
{
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear(this);
  operator delete(*this);
}
