/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180093A6C
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x180095700 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$0 @ 0x180160E38 (_CRecycleBinBase--IsEmpty_--_1_--dtor$0.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1804B9BA0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$1 @ 0x1804B9E00 (_CRecycleBinBase--Compact_--_1_--dtor$1.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1804BA600 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$0 @ 0x1804BA6F4 (_CRecycleBinBase--PurgeAll_--_1_--dtor$0.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1804BA900 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x1804BADE8 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$0 @ 0x1804BAECC (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$0.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1804BBE88 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0 @ 0x1804BBF1D (_CRecycleBinBase--_ShouldCompact_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180093CD0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x180093D40 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
