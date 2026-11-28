/*
 * XREFs of ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5
 * Callers:
 *     ??1?$CSimplePointerArrayRelease@VCItemSidMapping@@@@QAE@XZ @ 0x69B88EF7 (--1-$CSimplePointerArrayRelease@VCItemSidMapping@@@@QAE@XZ.c)
 *     ?CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z @ 0x69B89751 (-CItemSidMapping_CreateInstance@@YGJPAUIShellItem@@PAPAVCItemSidMapping@@@Z.c)
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemSidMapping@@AAE@XZ @ 0x69B8901E (--1CItemSidMapping@@AAE@XZ.c)
 */

signed __int32 __thiscall CItemSidMapping::Release(CItemSidMapping *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CItemSidMapping::~CItemSidMapping(this);
    operator delete(this);
  }
  return v2;
}
