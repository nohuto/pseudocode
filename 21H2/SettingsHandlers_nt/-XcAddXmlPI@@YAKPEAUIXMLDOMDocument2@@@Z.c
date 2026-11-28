/*
 * XREFs of ?XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1801F5E34
 * Callers:
 *     WwanProfileGenerateXml @ 0x1801F2A14 (WwanProfileGenerateXml.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcAddXmlPI(struct IXMLDOMDocument2 *a1)
{
  OLECHAR *v2; // rdi
  BSTR v3; // rbx
  OLECHAR *v4; // rbx
  BSTR v5; // rsi
  int v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0LL;
  SysFreeString(0LL);
  v2 = 0LL;
  v3 = SysAllocString(L"xml");
  if ( v3 )
  {
    SysFreeString(0LL);
    v2 = v3;
  }
  SysFreeString(0LL);
  v4 = 0LL;
  v5 = SysAllocString(L"version=\"1.0\"");
  if ( v5 )
  {
    SysFreeString(0LL);
    v4 = v5;
  }
  if ( v2 && v4 )
  {
    v6 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, OLECHAR *, OLECHAR *, __int64 *))a1->lpVtbl->createProcessingInstruction)(
           a1,
           v2,
           v4,
           &v10);
    v7 = v6;
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v6;
    if ( v6 >= 0 )
      v7 = 0;
    if ( !v7 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64, _QWORD))a1->lpVtbl->appendChild)(a1, v10, 0LL);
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
  SysFreeString(v2);
  return v7;
}
