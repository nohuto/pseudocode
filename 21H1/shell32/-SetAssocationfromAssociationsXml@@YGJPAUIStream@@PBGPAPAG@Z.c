/*
 * XREFs of ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UAGJPBGPAPAG@Z @ 0x698A9110 (-ResetDefault@CApplicationAssociationRegistration@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF (-_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV-$CSimplePointerArrayCoTaskMem@UAssociationEleme.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@QAE@XZ @ 0x699644CD (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PAUA.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldReplaceBrowserProgId@@YG_NXZ @ 0x699982B4 (-ShouldReplaceBrowserProgId@@YG_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAE_NXZ @ 0x699987C2 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_282.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoAllocString@@YGJPBGPAPAG@Z @ 0x69A0CD0A (-CoAllocString@@YGJPBGPAPAG@Z.c)
 */

int __userpurge SetAssocationfromAssociationsXml@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IStream *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v5; // esi
  int v6; // esi
  int v7; // edi
  int v9; // ebx
  const unsigned __int16 *v10; // [esp+0h] [ebp-38h]
  unsigned __int16 **v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  int v14; // [esp+18h] [ebp-20h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-1Ch]
  int v16; // [esp+20h] [ebp-18h]
  int v17; // [esp+24h] [ebp-14h]
  int v18; // [esp+34h] [ebp-4h]

  v14 = 0;
  v15 = 0;
  a3->__vftable = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v5 = _LoadDefaultAssociationsXml(a2, &v14);
  if ( v5 < 0 )
    goto LABEL_15;
  v6 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(v14 + 4 * v6);
      if ( CompareStringOrdinal(a1, -1, (LPCWCH)v7, -1, 1) == 2 )
        break;
      if ( ++v6 >= v15 )
        goto LABEL_5;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
    {
      v9 = v7 + 1900;
      if ( !*(_WORD *)(v7 + 1900) || !ShouldReplaceBrowserProgId() )
        v9 = v7 + 1040;
      v5 = UserAssocSet((char *)2, v9, 2);
      if ( v5 >= 0 )
      {
        v5 = CoAllocString(v10, v11);
        if ( v5 >= 0 )
        {
          v5 = 0;
          goto LABEL_6;
        }
      }
    }
    else
    {
      UserAssocSet((char *)2, v7 + 1040, 2);
      v5 = CoAllocString(v10, v11);
      if ( v5 >= 0 )
        goto LABEL_6;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (void *)v5,
      (unsigned int)v10,
      (const char *)v11,
      v12);
    goto LABEL_6;
  }
LABEL_5:
  v5 = -2147023741;
LABEL_6:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(
    v10,
    v11);
  return v5;
}
