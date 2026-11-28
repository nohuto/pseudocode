/*
 * XREFs of ??1CXPContext@@QEAA@XZ @ 0x1804B0A48
 * Callers:
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804B31D8 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     _PropsToXmlEngine::Process_::_1_::dtor$0 @ 0x1804B3289 (_PropsToXmlEngine--Process_--_1_--dtor$0.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804B329C (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     _XmlToPropsEngine::Process_::_1_::dtor$0 @ 0x1804B33C4 (_XmlToPropsEngine--Process_--_1_--dtor$0.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B5640 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$0 @ 0x1804B577E (_XmlToPropsEngine--_ProcessElement_--_1_--dtor$0.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1804B67C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     _PropsToXmlEngine::_WriteNode_::_1_::dtor$0 @ 0x1804B6973 (_PropsToXmlEngine--_WriteNode_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BDD18 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CXPContext::~CXPContext(CXPContext *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  CByteHashTable *v4; // rbx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellView>((__int64 *)this + 7);
  v4 = (CByteHashTable *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    if ( *((_QWORD *)v4 + 2) )
      CByteHashTable::_RemoveCallback(v4, v3, 0LL, 0LL);
    CZeroInitNew::operator delete(v4, (const struct std::nothrow_t *)0x28);
  }
}
