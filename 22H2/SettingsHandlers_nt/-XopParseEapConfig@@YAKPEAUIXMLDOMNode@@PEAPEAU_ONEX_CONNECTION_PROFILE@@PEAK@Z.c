/*
 * XREFs of ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180223F10
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180224434 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F3D98 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F5128 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F51A0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XopParseEapConfig(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  unsigned int SingleNode; // ebx
  int v6; // eax
  char *v7; // rax
  __int64 v8; // rcx
  DWORD v9; // ebx
  DWORD v10; // esi
  _OWORD *v11; // rdi
  EAP_METHOD_TYPE v12; // xmm2
  BYTE *v13; // r10
  size_t v14; // r8
  char *v15; // rcx
  DWORD v16; // r9d
  char *v17; // rdx
  int v18; // eax
  _DWORD *v19; // rax
  char *v20; // rcx
  DWORD pdwSizeOfConfigOut; // [rsp+30h] [rbp-50h] BYREF
  BYTE *ppConfigOut; // [rsp+38h] [rbp-48h] BYREF
  EAP_ERROR *pEapError; // [rsp+40h] [rbp-40h] BYREF
  IXMLDOMNode *pConfigDoc; // [rsp+48h] [rbp-38h] BYREF
  struct IXMLDOMNode *v26[2]; // [rsp+50h] [rbp-30h] BYREF
  EAP_METHOD_TYPE pEapMethodType; // [rsp+60h] [rbp-20h] BYREF

  v26[1] = (struct IXMLDOMNode *)-2LL;
  v26[0] = 0LL;
  pConfigDoc = 0LL;
  pEapMethodType.eapType.type = 0;
  *(_QWORD *)&pEapMethodType.eapType.dwVendorId = 0LL;
  pEapMethodType.dwAuthorId = 0;
  pdwSizeOfConfigOut = 0;
  ppConfigOut = 0LL;
  pEapError = 0LL;
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"OneX:EAPConfig", v26);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_48;
  v6 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, IXMLDOMNode **))v26[0]->get_firstChild)(v26[0], &pConfigDoc);
  SingleNode = v6;
  if ( (v6 & 0x1FFF0000) == 0x70000 )
    SingleNode = (unsigned __int16)v6;
  if ( v6 >= 0 )
    SingleNode = 0;
  if ( SingleNode )
    goto LABEL_48;
  if ( !EapHostPeerConfigXml2Blob(0x80u, pConfigDoc, &pdwSizeOfConfigOut, &ppConfigOut, &pEapMethodType, &pEapError) )
  {
    v7 = (char *)*a2;
    v8 = *((unsigned int *)*a2 + 16);
    *(_DWORD *)&v7[v8 + 20] &= ~1u;
    *(EAP_METHOD_TYPE *)&v7[v8 + 4] = pEapMethodType;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_48;
    }
    v9 = 104;
    v10 = 104;
    if ( ppConfigOut )
    {
      if ( pdwSizeOfConfigOut )
      {
        if ( pdwSizeOfConfigOut >= 0xFFFFFFEC || (v10 = pdwSizeOfConfigOut + 124, pdwSizeOfConfigOut + 124 < 0x68) )
        {
          SingleNode = 534;
          goto LABEL_48;
        }
      }
    }
    v11 = Xc_Process_user_allocate(v10);
    if ( !v11 )
    {
      SingleNode = GetLastError();
      goto LABEL_45;
    }
    v12 = pEapMethodType;
    v13 = ppConfigOut;
    v14 = pdwSizeOfConfigOut;
    v15 = (char *)*a2;
    v16 = 0;
    if ( !*a2 )
    {
      SingleNode = 87;
      goto LABEL_46;
    }
    if ( ppConfigOut && pdwSizeOfConfigOut )
    {
      v16 = pdwSizeOfConfigOut + 20;
      if ( pdwSizeOfConfigOut >= 0xFFFFFFEC || pdwSizeOfConfigOut + 124 < 0x68 )
        goto LABEL_31;
      v9 = pdwSizeOfConfigOut + 124;
    }
    if ( v10 < v9 )
    {
      SingleNode = 122;
      goto LABEL_46;
    }
    *v11 = *(_OWORD *)v15;
    v11[1] = *((_OWORD *)v15 + 1);
    v11[2] = *((_OWORD *)v15 + 2);
    v11[3] = *((_OWORD *)v15 + 3);
    v11[4] = *((_OWORD *)v15 + 4);
    v11[5] = *((_OWORD *)v15 + 5);
    *((_QWORD *)v11 + 12) = *((_QWORD *)v15 + 12);
    *((_DWORD *)v11 + 1) = v9;
    v17 = (char *)v11 + *((unsigned int *)v11 + 16);
    *(EAP_METHOD_TYPE *)(v17 + 4) = v12;
    if ( v11 == (_OWORD *)-60LL )
      goto LABEL_33;
    v18 = -1;
    if ( v16 + 32 >= 0x20 )
      v18 = v16 + 32;
    *((_DWORD *)v11 + 15) = v18;
    if ( v16 < 0xFFFFFFE0 )
    {
      if ( v13 && (_DWORD)v14 )
      {
        *((_DWORD *)v17 + 5) |= 1u;
        v19 = v17 + 28;
        if ( v17 != (char *)-28LL )
        {
          *v19 = 32;
          *((_DWORD *)v17 + 6) = v16;
          v20 = &v17[*v19];
          *((_DWORD *)v20 + 4) = v14;
          *(EAP_METHOD_TYPE *)v20 = v12;
          memcpy_0(v20 + 20, v13, v14);
          SingleNode = 0;
LABEL_44:
          Xc_Process_user_free(*a2);
          *a2 = (struct _ONEX_CONNECTION_PROFILE *)v11;
LABEL_45:
          if ( !SingleNode )
            goto LABEL_48;
LABEL_46:
          if ( v11 )
            Xc_Process_user_free(v11);
          goto LABEL_48;
        }
      }
      else
      {
        *((_DWORD *)v17 + 5) &= ~1u;
        if ( v17 != (char *)-28LL )
        {
          *((_DWORD *)v17 + 7) = 32;
          SingleNode = 0;
          *((_DWORD *)v17 + 6) = 0;
LABEL_43:
          if ( SingleNode )
            goto LABEL_46;
          goto LABEL_44;
        }
      }
LABEL_33:
      SingleNode = 87;
      goto LABEL_43;
    }
LABEL_31:
    SingleNode = 534;
    goto LABEL_46;
  }
  SingleNode = 1206;
  if ( !pEapError )
    goto LABEL_50;
  if ( a3 )
    *a3 = pEapError->dwWinError;
LABEL_48:
  if ( pEapError )
    EapHostPeerFreeErrorMemory(pEapError);
LABEL_50:
  if ( ppConfigOut )
    EapHostPeerFreeMemory(ppConfigOut);
  if ( pConfigDoc )
    ((void (__fastcall *)(IXMLDOMNode *))pConfigDoc->Release)(pConfigDoc);
  if ( v26[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v26[0]->Release)(v26[0]);
  return SingleNode;
}
