/*
 * XREFs of ?_IsGeneratedProgId@@YG_NPBG@Z @ 0x69BD84B3
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092 (-_ExportDefaultAssociations@@YGJAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpl.c)
 * Callees:
 *     <none>
 */

char __thiscall _IsGeneratedProgId(const unsigned __int16 *this)
{
  char v1; // bl
  unsigned int v2; // kr00_4

  v1 = 0;
  v2 = wcslen(this);
  if ( v2 + 1 >= 0xB )
    return CompareStringOrdinal(&this[v2 - 10], 10, L"_auto_file", 10, 1) == 2;
  return v1;
}
