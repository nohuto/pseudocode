/*
 * XREFs of ?_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z @ 0x698AE87F
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698AE6B0 (-_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV-$CSimplePointerArrayCoTaskMem@UAssociati.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAE_NXZ @ 0x699987C2 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_282.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __fastcall _ReadAssociationElement(int a1, int a2)
{
  int i; // eax
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  LPCWCH v10; // [esp+Ch] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+10h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  *(_WORD *)a2 = 0;
  *(_WORD *)(a2 + 520) = 0;
  *(_WORD *)(a2 + 1040) = 0;
  *(_BYTE *)(a2 + 1118) = 0;
  *(_WORD *)(a2 + 1120) = 0;
  *(_WORD *)(a2 + 1900) = 0;
  for ( i = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 32))(*(_DWORD *)(*(_DWORD *)a1 + 32), a1);
        !i;
        i = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 36))(*(_DWORD *)(*(_DWORD *)a1 + 36), a1) )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, LPCWCH *, _DWORD))(*(_DWORD *)a1 + 56))(
           *(_DWORD *)(*(_DWORD *)a1 + 56),
           a1,
           &lpString1,
           0);
    if ( v5 < 0 )
      goto LABEL_29;
    v5 = (*(int (__thiscall **)(_DWORD, int, LPCWCH *, _DWORD))(*(_DWORD *)a1 + 64))(
           *(_DWORD *)(*(_DWORD *)a1 + 64),
           a1,
           &v10,
           0);
    if ( v5 < 0 )
      goto LABEL_29;
    if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
    {
      v5 = StringCchCopyW((unsigned __int16 *)v10, v7, v8);
      if ( v5 < 0 )
        goto LABEL_29;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
    {
      v5 = StringCchCopyW((unsigned __int16 *)v10, v7, v8);
      if ( v5 < 0 )
        goto LABEL_29;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"NewBrowserProgId", -1, 1) == 2 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
      {
        v5 = StringCchCopyW((unsigned __int16 *)v10, v7, v8);
        if ( v5 < 0 )
          goto LABEL_29;
      }
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) == 2 )
    {
      *(_BYTE *)(a2 + 1118) = CompareStringOrdinal(v10, -1, L"true", -1, 1) == 2;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
    {
      v5 = StringCchCopyW((unsigned __int16 *)v10, v7, v8);
      if ( v5 < 0 )
        goto LABEL_29;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
    {
      v5 = -2147418113;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4AA,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8000FFFF,
        (int)"Unexpected attribute: %ws",
        (const char *)lpString1);
      return v5;
    }
  }
  if ( *(_WORD *)a2 && *(_WORD *)(a2 + 1040) )
    return 0;
  v5 = -2147418113;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (void *)v5,
    v7,
    (const char *)v8,
    v9);
  return v5;
}
