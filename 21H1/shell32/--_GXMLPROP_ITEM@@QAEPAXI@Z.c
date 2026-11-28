/*
 * XREFs of ??_GXMLPROP_ITEM@@QAEPAXI@Z @ 0x69C4C339
 * Callers:
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CGHPAUXMLPROP_ITEM@@PAX@Z @ 0x69C506F0 (-_StandardDestroyCB@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CGHPAUXMLPROP_ITEM@@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 */

XMLPROP_ITEM *__thiscall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this);
  operator delete(this);
  return this;
}
