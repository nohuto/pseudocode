/*
 * XREFs of ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x1804B15E4
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B6E64 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

struct CMappedXmlElement *__fastcall CXmlElement::FindMappedChild(
        CXmlElement *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int i; // edi
  struct _DPA *v7; // rcx
  int v8; // eax
  PVOID Ptr; // rbx
  const WCHAR *v10; // rdx

  for ( i = 0; ; ++i )
  {
    v7 = (struct _DPA *)*((_QWORD *)this + 3);
    v8 = v7 ? *(_DWORD *)v7 : 0;
    Ptr = 0LL;
    if ( i >= v8 )
      break;
    Ptr = g_pfn_DPA_GetPtr(v7, i);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      if ( *((_QWORD *)Ptr + 4) )
      {
        if ( *((const struct XMLPROP_ITEM **)Ptr + 4) == a2 )
        {
          v10 = (const WCHAR *)*((_QWORD *)Ptr + 5);
          if ( !v10 || !StrCmpIW(0LL, v10) )
            break;
        }
      }
    }
  }
  return (struct CMappedXmlElement *)Ptr;
}
