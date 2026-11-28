/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z @ 0x699A2888 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1CXPContext@@QAE@XZ @ 0x69C4BEA4 (--1CXPContext@@QAE@XZ.c)
 *     ?InitForWriting@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@IPAVCXmlElement@@@Z @ 0x69C4DA66 (-InitForWriting@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@IPAVCXmlElement@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGPAUtagPROPVARIANT@@@Z @ 0x69C4F7AF (-_GetPropValue@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_IsNothingToWrite@PropsToXmlEngine@@IBEHPBUXMLPROP_ITEM@@ABUtagPROPVARIANT@@@Z @ 0x69C4FA21 (-_IsNothingToWrite@PropsToXmlEngine@@IBEHPBUXMLPROP_ITEM@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z @ 0x69C50D3D (-_WritePropvarText@PropsToXmlEngine@@IAEJPAUtagPROPVARIANT@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteNode(
        struct CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5,
        int a6)
{
  int PropValue; // esi
  int v8; // eax
  IUnknown *v10[9]; // [esp+18h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+3Ch] [ebp-20h] BYREF
  int v12; // [esp+58h] [ebp-4h]

  memset(v10, 0, sizeof(v10));
  IUnknown_Set(&v10[7], 0);
  v12 = 0;
  PropValue = CXPContext::InitForWriting((CXPContext *)v10, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v10;
    memset(&pvar, 0, sizeof(pvar));
    PropValue = PropsToXmlEngine::_GetPropValue((PropsToXmlEngine *)this, a2, a3, &pvar);
    if ( PropValue >= 0 && !PropsToXmlEngine::_IsNothingToWrite((PropsToXmlEngine *)this, a2, &pvar) )
    {
      *((_DWORD *)*this + 3) = a2;
      PropValue = PropsToXmlEngine::_WriteAttributes(
                    (PropsToXmlEngine *)this,
                    (const struct XMLPROP_ITEM **)a2,
                    a3,
                    &pvar);
      if ( PropValue >= 0 )
      {
        PropValue = PropsToXmlEngine::_WritePropvarText((PropsToXmlEngine *)this, &pvar, a6);
        if ( PropValue >= 0 )
        {
          PropValue = PropsToXmlEngine::_WriteSubNodes((PropsToXmlEngine *)this, a2);
          if ( PropValue >= 0 && !*((_DWORD *)*this + 3) )
          {
            v8 = *((_DWORD *)*this + 1);
            if ( !v8 || *(_DWORD *)(v8 + 4) == 6 && *(_BYTE *)(v8 + 28) )
              PropValue = (*(int (__thiscall **)(_DWORD, struct CXPContext *))(*(_DWORD *)this[1] + 60))(
                            *(_DWORD *)(*(_DWORD *)this[1] + 60),
                            this[1]);
          }
        }
      }
      PropVariantClear(&pvar);
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v10);
  return PropValue;
}
