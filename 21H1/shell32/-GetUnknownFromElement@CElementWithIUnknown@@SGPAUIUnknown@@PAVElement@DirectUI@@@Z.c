/*
 * XREFs of ?GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z @ 0x698BBF1D
 * Callers:
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698BB933 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F6A28 (-_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct IUnknown *__thiscall CElementWithIUnknown::GetUnknownFromElement(char *this)
{
  int v1; // edi
  int v2; // ebx
  const WCHAR *v3; // eax
  const WCHAR *v5; // [esp-Ch] [ebp-1Ch]

  v1 = 0;
  v2 = (*(int (__thiscall **)(char *))(*(_DWORD *)this + 140))(this);
  if ( v2 )
  {
    while ( 1 )
    {
      v5 = (const WCHAR *)(*(int (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)CElementWithIUnknown::Class
                                                                               + 32))(CElementWithIUnknown::Class);
      v3 = (const WCHAR *)(*(int (__thiscall **)(int))(*(_DWORD *)v2 + 32))(v2);
      if ( CompareStringOrdinal(v3, -1, v5, -1, 0) == 2 )
        break;
      v2 = (*(int (__thiscall **)(int))(*(_DWORD *)v2 + 28))(v2);
      v1 = 0;
      if ( !v2 )
        return (struct IUnknown *)v1;
    }
    return (struct IUnknown *)(this + 132);
  }
  return (struct IUnknown *)v1;
}
