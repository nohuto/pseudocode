/*
 * XREFs of ?FindMappedChild@CXmlElement@@QAEPAVCMappedXmlElement@@PBUXMLPROP_ITEM@@PBGPAH@Z @ 0x69C4C8C2
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

struct CMappedXmlElement *__thiscall CXmlElement::FindMappedChild(
        CXmlElement *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  CXmlElement *v4; // eax
  int i; // ebx
  struct _DPA *v6; // eax
  int v7; // ecx
  PVOID Ptr; // edi
  INT_PTR v10; // [esp-4h] [ebp-14h]

  v4 = this;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_DWORD *)v4 + 3);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    Ptr = 0;
    if ( i >= v7 )
      break;
    LODWORD(v10) = i;
    Ptr = g_pfn_DPA_GetPtr(v6, v10);
    if ( (*(int (__thiscall **)(PVOID))(*(_DWORD *)Ptr + 4))(Ptr) == 5
      && *((_DWORD *)Ptr + 4)
      && *((const struct XMLPROP_ITEM **)Ptr + 4) == a2
      && (!*((_DWORD *)Ptr + 5) || !StrCmpIW(0, *((PCWSTR *)Ptr + 5))) )
    {
      break;
    }
    v4 = this;
  }
  return (struct CMappedXmlElement *)Ptr;
}
