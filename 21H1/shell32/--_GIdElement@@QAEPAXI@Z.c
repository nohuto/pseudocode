/*
 * XREFs of ??_GIdElement@@QAEPAXI@Z @ 0x698EC832
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@Z @ 0x698C8262 (-_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@.c)
 *     ?Create@IdElement@@SGJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@PAPAV1@@Z @ 0x698C82E7 (-Create@IdElement@@SGJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@PAPAV1@@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall IdElement::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
