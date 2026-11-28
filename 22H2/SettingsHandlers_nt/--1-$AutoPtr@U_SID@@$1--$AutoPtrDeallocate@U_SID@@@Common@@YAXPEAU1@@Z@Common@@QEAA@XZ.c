/*
 * XREFs of ??1?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x1800BB24C
 * Callers:
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$2 @ 0x180242B71 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(
        void **a1)
{
  operator delete(*a1);
}
