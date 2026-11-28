/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E32A1
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     ?_GetPolicyState@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAE?AW4POLICYSTATE@@XZ @ 0x698E3382 (-_GetPolicyState@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@AA.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

HRESULT __thiscall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
        int this,
        IUnknown *a2,
        int a3,
        unsigned __int16 a4)
{
  int PolicyState; // eax
  unsigned int v6; // edx
  int v7; // ecx
  struct _GUID v9; // [esp-Ch] [ebp-1Ch]
  struct IUnknown **v10; // [esp+0h] [ebp-10h]
  struct IUnknown *v11; // [esp+4h] [ebp-Ch]
  unsigned int *v12; // [esp+4h] [ebp-Ch]
  unsigned int v13; // [esp+Ch] [ebp-4h] BYREF

  ATL::AtlComPtrAssign(v10, v11);
  *(_DWORD *)(this + 8) = a4;
  PolicyState = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_GetPolicyState();
  if ( PolicyState == 1 )
  {
    v7 = 131074;
LABEL_11:
    *(_DWORD *)(this + 12) = v7;
    goto LABEL_8;
  }
  if ( PolicyState == 2 )
  {
    v7 = 131073;
    goto LABEL_11;
  }
  v13 = 0;
  *(_QWORD *)&v9.Data1 = *(_QWORD *)&EP_DetailsPane.Data2;
  *(_DWORD *)v9.Data4 = *(_DWORD *)&EP_DetailsPane.Data4[4];
  IUnknown_GetExplorerPaneState(&v13, a2, (struct IUnknown *)EP_DetailsPane.Data1, v9, v12);
  v6 = v13;
  if ( !(_WORD)v13 )
    v6 = v13 | 2;
  *(_DWORD *)(this + 12) = v6;
  if ( (v6 & 0x30000) != 0 || (v7 = *(_DWORD *)(this + 8), !(_WORD)v7) )
    v7 = v6;
LABEL_8:
  *(_DWORD *)(this + 16) = v7;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(this + 4), *(LPCWSTR *)this, v7 & 1);
}
