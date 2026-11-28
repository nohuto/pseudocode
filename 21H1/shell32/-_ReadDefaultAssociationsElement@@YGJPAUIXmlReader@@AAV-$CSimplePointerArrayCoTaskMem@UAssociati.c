/*
 * XREFs of ?_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698AE6B0
 * Callers:
 *     ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF (-_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV-$CSimplePointerArrayCoTaskMem@UAssociationEleme.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z @ 0x698AE87F (-_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z.c)
 *     ??$_Add@$$QAPAUAssociationElement@@@?$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PAUAssociationElement@@@@@@QAEJ$$QAPAUAssociationElement@@PAI@Z @ 0x698D5E07 (--$_Add@$$QAPAUAssociationElement@@@-$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V-$CTPolic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

unsigned int __thiscall _ReadDefaultAssociationsElement(void *this)
{
  int v2; // esi
  unsigned int result; // eax
  void *v4; // esi
  LPVOID v5; // edi
  int AssociationElement; // edi
  void *v7; // eax
  int v8; // ecx
  void *v9; // eax
  SIZE_T v10; // [esp-4h] [ebp-48h]
  char *v11; // [esp+4h] [ebp-40h]
  int v12; // [esp+8h] [ebp-3Ch]
  LPVOID v13; // [esp+20h] [ebp-24h] BYREF
  LPCWCH lpString1; // [esp+24h] [ebp-20h] BYREF
  LPMALLOC ppMalloc; // [esp+28h] [ebp-1Ch] BYREF
  unsigned int v16; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+30h] [ebp-14h]
  int v18; // [esp+40h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+48h] [ebp+4h]

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 24))(
             *(_DWORD *)(*(_DWORD *)this + 24),
             this,
             &v16);
      if ( v2 < 0 )
      {
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (void *)v2,
          HIDWORD(v10),
          v11,
          v12);
        return v2;
      }
      if ( v16 == 1 )
        break;
      result = v16 - 15;
      if ( v16 == 15 )
        return result;
    }
    v2 = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *, _DWORD))(*(_DWORD *)this + 56))(
           *(_DWORD *)(*(_DWORD *)this + 56),
           this,
           &lpString1,
           0);
    if ( v2 < 0 )
      goto LABEL_22;
    if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
    {
      v2 = -2147418113;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4C2,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8000FFFF,
        (int)"Unexpected element: %ws",
        (const char *)lpString1);
      return v2;
    }
    pv = 0;
    v18 = 1;
    LODWORD(v10) = 1978;
    v4 = CoTaskMemAlloc(v10);
    if ( v4 )
    {
      v5 = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v13 = (LPVOID)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
                        ppMalloc->GetSize,
                        ppMalloc,
                        v4);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        v5 = v13;
      }
      LODWORD(v10) = v5;
      memset(v4, 0, v10);
      AssociationElement = 0;
    }
    else
    {
      AssociationElement = -2147024882;
    }
    LOBYTE(v18) = 0;
    v7 = pv;
    pv = v4;
    if ( v7 )
      CoTaskMemFree(v7);
    if ( AssociationElement < 0 )
      break;
    AssociationElement = _ReadAssociationElement((struct IXmlReader *)HIDWORD(v10), (struct AssociationElement *)v11);
    if ( AssociationElement < 0 )
      break;
    v13 = pv;
    AssociationElement = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_Add<AssociationElement * &&>(
                           &v13,
                           v8);
    if ( AssociationElement < 0 )
      break;
    v18 = -1;
    pv = 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (void *)AssociationElement,
    HIDWORD(v10),
    v11,
    v12);
  v18 = -1;
  v9 = pv;
  pv = 0;
  if ( v9 )
    CoTaskMemFree(v9);
  return AssociationElement;
}
