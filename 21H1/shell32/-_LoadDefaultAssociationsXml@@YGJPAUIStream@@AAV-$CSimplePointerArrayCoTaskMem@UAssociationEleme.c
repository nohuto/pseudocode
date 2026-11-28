/*
 * XREFs of ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698AE6B0 (-_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV-$CSimplePointerArrayCoTaskMem@UAssociati.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PAUAssociationElement@@@@@@QAEJII@Z @ 0x698E4580 (-_EnsureCapacity@-$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUAssoc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __fastcall _LoadDefaultAssociationsXml(int a1, int a2)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edi
  void *XmlReader; // esi
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  LPCWCH lpString1; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+18h] [ebp-18h] BYREF
  void *ppvObject[5]; // [esp+1Ch] [ebp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+34h] [ebp+4h]

  v2 = (void *)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 a2,
                 2,
                 a1);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v2,
      v7,
      v8,
      v9);
    return (int)v3;
  }
  else
  {
    v4 = 0;
    ppvObject[0] = 0;
    ppvObject[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(ppvObject);
    XmlReader = (void *)CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObject, 0);
    if ( (int)XmlReader >= 0 )
    {
      XmlReader = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvObject[0] + 12))(
                            *(_DWORD *)(*(_DWORD *)ppvObject[0] + 12),
                            ppvObject[0],
                            a1);
      if ( (int)XmlReader >= 0 )
      {
        while ( 1 )
        {
          XmlReader = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvObject[0] + 24))(
                                *(_DWORD *)(*(_DWORD *)ppvObject[0] + 24),
                                ppvObject[0],
                                &v12);
          if ( (int)XmlReader < 0 )
            break;
          if ( v12 == 1 )
          {
            XmlReader = (void *)(*(int (__thiscall **)(_DWORD, void *, LPCWCH *, _DWORD))(*(_DWORD *)ppvObject[0] + 56))(
                                  *(_DWORD *)(*(_DWORD *)ppvObject[0] + 56),
                                  ppvObject[0],
                                  &lpString1,
                                  0);
            if ( (int)XmlReader < 0 )
              break;
            if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) == 2 )
            {
              XmlReader = (void *)_ReadDefaultAssociationsElement();
              if ( (int)XmlReader < 0 )
                break;
            }
            else
            {
              v4 = -2147418113;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x4E9,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                (const char *)0x8000FFFF,
                (int)"Unexpected element: %ws",
                (const char *)lpString1);
            }
            goto LABEL_9;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      XmlReader,
      v7,
      v8,
      v9);
    v4 = (int)XmlReader;
LABEL_9:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(ppvObject);
    return v4;
  }
}
