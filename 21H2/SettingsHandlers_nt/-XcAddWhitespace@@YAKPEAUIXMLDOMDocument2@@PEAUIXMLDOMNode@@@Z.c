/*
 * XREFs of ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x1801F5FA0
 * Callers:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcAddWhitespace(struct IXMLDOMDocument2 *a1, struct IXMLDOMNode *a2)
{
  OLECHAR *v4; // rbx
  BSTR v5; // rdi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  SysFreeString(0LL);
  v4 = 0LL;
  v5 = SysAllocString(L"\n");
  if ( v5 )
  {
    SysFreeString(0LL);
    v4 = v5;
    v6 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int64 *))a1->lpVtbl->createTextNode)(a1, v5, &v10);
    v7 = v6;
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v6;
    if ( v6 >= 0 )
      v7 = 0;
    if ( !v7 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))a2->appendChild)(a2, v10, 0LL);
      v7 = v8;
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        v7 = (unsigned __int16)v8;
      if ( v8 >= 0 )
        v7 = 0;
    }
  }
  else
  {
    v7 = 14;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  SysFreeString(v4);
  return v7;
}
