/*
 * XREFs of ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4
 * Callers:
 *     ?Invoke@CShellDispatch@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFED0 (-Invoke@CShellDispatch@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?Invoke@CBurnEventHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69A2A2B0 (-Invoke@CBurnEventHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PA.c)
 *     ?Invoke@CShellFolderView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC62B0 (-Invoke@CShellFolderView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI.c)
 *     ?Invoke@CFolderItem@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC7CB0 (-Invoke@CFolderItem@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?Invoke@CFolderItems@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CCC5B0 (-Invoke@CFolderItems@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetTypeInfoFromLibId@24 @ 0x69900235 (_GetTypeInfoFromLibId@24.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Release@CShellDispatch@@UAGKXZ @ 0x69900370 (-Release@CShellDispatch@@UAGKXZ.c)
 */

int __userpurge CImpIDispatch::Invoke@<eax>(
        const struct _GUID *a1@<edx>,
        int a2@<ecx>,
        CImpIDispatch *this,
        int a4,
        const struct _GUID *a5,
        unsigned int a6,
        VARIANTARG *pvarg,
        struct tagDISPPARAMS *a8,
        struct tagVARIANT *a9,
        struct tagEXCEPINFO *a10,
        unsigned int *a11)
{
  int TypeInfoFromLibId; // edi
  unsigned int *v13; // edi
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  unsigned int (__stdcall *v16)(CShellDispatch *__hidden); // esi
  const struct _GUID *v18; // [esp+0h] [ebp-18h]
  int v20; // [esp+4h] [ebp-14h]
  unsigned int v21; // [esp+Ch] [ebp-Ch] BYREF
  CShellDispatch *v22; // [esp+10h] [ebp-8h] BYREF
  void *v23; // [esp+14h] [ebp-4h] BYREF

  if ( pvarg )
    VariantInit(pvarg);
  if ( IsEqualGUID(v18, a1) )
  {
    TypeInfoFromLibId = (**(int (__thiscall ***)(_DWORD, int, _DWORD, CShellDispatch **))a2)(
                          **(_DWORD **)a2,
                          a2,
                          *(_DWORD *)(a2 + 4),
                          &v22);
    if ( TypeInfoFromLibId < 0 )
      return TypeInfoFromLibId;
    v21 = 0;
    v13 = (unsigned int *)(a2 + 16);
    v14 = *(_DWORD *)(a2 + 16);
    if ( v14 )
      goto LABEL_6;
    TypeInfoFromLibId = GetTypeInfoFromLibId(
                          a4,
                          *(_DWORD *)(a2 + 8),
                          *(unsigned __int16 *)(a2 + 12),
                          *(unsigned __int16 *)(a2 + 14),
                          *(_DWORD *)(a2 + 4),
                          &v23);
    if ( TypeInfoFromLibId < 0 )
    {
      v15 = v21;
      goto LABEL_7;
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v23 + 32))(
           *(_DWORD *)(*(_DWORD *)v23 + 32),
           v23,
           -1,
           &v21) < 0 )
    {
      v13 = (unsigned int *)(a2 + 16);
    }
    else
    {
      v13 = (unsigned int *)(a2 + 16);
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v23 + 56))(
             *(_DWORD *)(*(_DWORD *)v23 + 56),
             v23,
             v21,
             a2 + 16) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
LABEL_16:
        v14 = *v13;
LABEL_6:
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v14 + 4))(*(_DWORD *)(*(_DWORD *)v14 + 4), v14);
        v15 = *v13;
        TypeInfoFromLibId = 0;
LABEL_7:
        if ( TypeInfoFromLibId >= 0 )
        {
          SetErrorInfo(0, 0);
          TypeInfoFromLibId = (*(int (__thiscall **)(_DWORD, unsigned int, CShellDispatch *, int, const struct _GUID *, unsigned int, VARIANTARG *, struct tagDISPPARAMS *, struct tagVARIANT *))(*(_DWORD *)v15 + 44))(
                                *(_DWORD *)(*(_DWORD *)v15 + 44),
                                v15,
                                v22,
                                v20,
                                a5,
                                a6,
                                pvarg,
                                a8,
                                a9);
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        v16 = *(unsigned int (__stdcall **)(CShellDispatch *__hidden))(*(_DWORD *)v22 + 8);
        if ( v16 == CShellDispatch::Release )
          CShellDispatch::Release(v22);
        else
          ((void (__thiscall *)(_DWORD, CShellDispatch *))v16)(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
        return TypeInfoFromLibId;
      }
    }
    *v13 = (unsigned int)v23;
    goto LABEL_16;
  }
  return -2147352575;
}
