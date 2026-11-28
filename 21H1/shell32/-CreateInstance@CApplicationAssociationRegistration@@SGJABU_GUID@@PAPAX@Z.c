/*
 * XREFs of ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004
 * Callers:
 *     _CApplicationAssociationRegistration_CreateInstance@12 @ 0x69922FF0 (_CApplicationAssociationRegistration_CreateInstance@12.c)
 *     _SHCreateAssociationRegistration@8 @ 0x6996D640 (_SHCreateAssociationRegistration@8.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092 (-_ExportDefaultAssociations@@YGJAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpl.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SGKPAX@Z @ 0x69C1AC00 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SGKPAX@Z.c)
 * Callees:
 *     ??_ECApplicationAssociationRegistration@@EAEPAXI@Z @ 0x69970EB0 (--_ECApplicationAssociationRegistration@@EAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CApplicationAssociationRegistration::CreateInstance(const IID *a1, void **a2)
{
  volatile signed __int32 *v4; // eax
  volatile signed __int32 *v5; // esi
  HRESULT v6; // edi

  *a2 = 0;
  v4 = (volatile signed __int32 *)operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = (volatile signed __int32)&CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_DWORD *)v4 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_DWORD *)v4 + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
    *((_DWORD *)v4 + 3) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = QISearch((void *)v5, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a1, a2);
  if ( !_InterlockedDecrement(v5 + 3) )
    CApplicationAssociationRegistration::`vector deleting destructor'((CApplicationAssociationRegistration *)v5, 1);
  return v6;
}
