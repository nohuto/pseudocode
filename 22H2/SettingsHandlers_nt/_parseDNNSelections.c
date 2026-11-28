/*
 * XREFs of _parseDNNSelections @ 0x1801F17DC
 * Callers:
 *     ?_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801F1998 (-_parseRSDNode@@YAKPEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 * Callees:
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1801F3C0C (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1801F3D5C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1801F41F4 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     WwanMemAlloc @ 0x180223E80 (WwanMemAlloc.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall parseDNNSelections(struct IXMLDOMNode *a1, __int64 a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rdx
  DWORD Nodes; // edi
  struct IXMLDOMNodeList *v6; // rbx
  int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // eax
  size_t v10; // rdi
  void *v11; // rax
  int v12; // ebp
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF
  struct IXMLDOMNodeList *v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v4 = L"MBNProfile:DNNSelection";
  if ( a3 == 2 )
    v4 = L"MBNProfileV4:DNNSelection";
  if ( a3 >= 3 )
    v4 = L"MBNProfileV9:DNNSelection";
  Nodes = XcGetNodes(a1, v4, &v15, (int *)&v14);
  v6 = v15;
  if ( !Nodes )
  {
    v7 = v14;
    if ( (int)v14 > 0 )
    {
      v8 = 202 * v14;
      if ( 202 * (unsigned __int64)v14 > 0xFFFFFFFF || (v9 = v8 + 4, v8 >= 0xFFFFFFFC) )
      {
        Nodes = 87;
      }
      else
      {
        v10 = v9;
        v11 = (void *)WwanMemAlloc(v9);
        *(_QWORD *)(a2 + 32) = v11;
        if ( *(_QWORD *)(a2 + 24) )
        {
          memset_0(v11, 0, v10);
          v12 = 0;
          if ( v7 <= 0 )
          {
LABEL_18:
            **(_DWORD **)(a2 + 32) = v7;
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              v15 = 0LL;
              Nodes = XcGetItem(v6, v12, (struct IXMLDOMNode **)&v15);
              if ( Nodes )
                break;
              Nodes = XcGetNodeStringValue(
                        (struct IXMLDOMNode *)v15,
                        0LL,
                        (unsigned __int16 *)(202LL * v12 + *(_QWORD *)(a2 + 32) + 4LL),
                        0x65uLL,
                        0,
                        0LL,
                        0LL);
              if ( Nodes )
                break;
              if ( v15 )
                ((void (__fastcall *)(struct IXMLDOMNodeList *))v15->Release)(v15);
              if ( ++v12 >= v7 )
                goto LABEL_18;
            }
            if ( v15 )
              ((void (__fastcall *)(struct IXMLDOMNodeList *))v15->Release)(v15);
          }
        }
        else
        {
          Nodes = GetLastError();
        }
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v6->Release)(v6);
  return Nodes;
}
