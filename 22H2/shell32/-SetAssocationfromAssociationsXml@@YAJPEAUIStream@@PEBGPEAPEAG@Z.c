/*
 * XREFs of ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18008F674
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18008F590 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18008F904 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     UserAssocSet @ 0x18008F994 (UserAssocSet.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180090AB0 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18012D3D8 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetAssocationfromAssociationsXml(
        struct IStream *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v13; // rdi
  int v14; // edx
  int v15; // ecx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v4 = _LoadDefaultAssociationsXml(a1, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1311LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
    goto LABEL_8;
  }
  v7 = 0LL;
  v8 = v18;
  if ( v18 )
  {
    v9 = -1LL;
    v10 = v17;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 8 * v7);
      if ( CompareStringOrdinal(a2, -1, (LPCWCH)v11, -1, 1) == 2 )
        break;
      if ( ++v7 >= v8 )
        goto LABEL_7;
    }
    v13 = v11 + 1900;
    if ( !*(_WORD *)(v11 + 1900) || !ShouldReplaceBrowserProgId() )
      v13 = v11 + 1040;
    v4 = UserAssocSet(2LL, v11, v13, 2LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      do
        ++v9;
      while ( *(_WORD *)(v13 + 2 * v9) );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v13, v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_8;
      }
      v6 = 1320LL;
    }
    else
    {
      v6 = 1319LL;
    }
    goto LABEL_17;
  }
LABEL_7:
  v5 = -2147023741;
LABEL_8:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v17);
  return v5;
}
