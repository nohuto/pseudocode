/*
 * XREFs of ??_GCUnmappedXmlAttrib@@UAEPAXI@Z @ 0x69C4C0C0
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappedXmlAttrib@@PAX@Z @ 0x69C50710 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappe.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUnmappedXmlAttrib *__thiscall CUnmappedXmlAttrib::`scalar deleting destructor'(CUnmappedXmlAttrib *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &CUnmappedXmlAttrib::`vftable';
  CoTaskMemFree(v4);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  *(_DWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
