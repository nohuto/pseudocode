/*
 * XREFs of ??_GCShare@@AEAAPEAXI@Z @ 0x1804B81E0
 * Callers:
 *     ?Release@CShare@@QEAAKXZ @ 0x1804B88D8 (-Release@CShare@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1804B93B8 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall CShare::`scalar deleting destructor'(HLOCAL *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  CMtPtRemote::_RemoveShareFromHDPA((const struct CShare *)this);
  LocalFree(this[20]);
  LocalFree(this[21]);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1468);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
