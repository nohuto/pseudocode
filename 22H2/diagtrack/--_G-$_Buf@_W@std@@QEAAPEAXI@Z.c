/*
 * XREFs of ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x18020E8E0
 * Callers:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x180125BBC (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Buf<wchar_t>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
