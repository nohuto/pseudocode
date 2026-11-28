/*
 * XREFs of ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x1801F6630
 * Callers:
 *     _generateUserLogonCredNode @ 0x1801F1314 (_generateUserLogonCredNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1801F60BC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F67C8 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F6840 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcAddChildElementHexBinary(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        OLECHAR *psz,
        OLECHAR *a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  OLECHAR *v10; // rbx
  unsigned int v11; // edi
  unsigned int v12; // edx
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx

  v10 = (OLECHAR *)Xc_Process_user_allocate(2LL * (2 * a6 + 1));
  if ( v10 )
  {
    v12 = 0;
    if ( a6 )
    {
      v14 = a6;
      do
      {
        v15 = v12;
        v16 = v12 + 1;
        v10[v15] = (*a5 >> 4) + ((unsigned __int8)(*a5 >> 4) < 0xAu ? 48 : 55);
        LOBYTE(v15) = *a5++ & 0xF;
        v10[v16] = (unsigned __int8)v15 + ((unsigned __int8)v15 < 0xAu ? 48 : 55);
        v12 = v16 + 1;
        --v14;
      }
      while ( v14 );
    }
    v10[v12] = 0;
    v11 = XcAddChildElement(a1, a2, psz, a4, v10, 0LL);
    Xc_Process_user_free(v10);
  }
  else
  {
    return GetLastError();
  }
  return v11;
}
