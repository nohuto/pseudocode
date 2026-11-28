/*
 * XREFs of _generatePurposeGroupsNode @ 0x1801F1A38
 * Callers:
 *     _generateRootNode @ 0x1801F204C (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall generatePurposeGroupsNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        _DWORD *a3,
        unsigned int a4)
{
  OLECHAR *v7; // r14
  unsigned int v8; // edi
  struct IXMLDOMNode *v9; // rbx
  int v10; // esi
  struct IXMLDOMNode *v11[2]; // [rsp+30h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-98h] BYREF

  v11[1] = (struct IXMLDOMNode *)-2LL;
  if ( !*a3 )
    return 0LL;
  v11[0] = 0LL;
  v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v7 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  v8 = XcAddChildElement(a1, a2, (OLECHAR *)L"PurposeGroups", v7, 0LL, v11);
  v9 = v11[0];
  if ( !v8 )
  {
    v10 = 0;
    if ( *a3 )
    {
      while ( StringFromGUID2((const GUID *const)&a3[4 * v10 + 1], sz, 40) )
      {
        v8 = XcAddChildElement(a1, v9, (OLECHAR *)L"PurposeGroupGuid", v7, sz, 0LL);
        if ( v8 )
          goto LABEL_13;
        if ( (unsigned int)++v10 >= *a3 )
          goto LABEL_12;
      }
      v8 = 1206;
    }
    else
    {
LABEL_12:
      v8 = 0;
    }
  }
LABEL_13:
  if ( v9 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v9->Release)(v9);
  return v8;
}
