/*
 * XREFs of ?Write@CUnmappedXmlElement@@UAEJPAUIXmlWriter@@@Z @ 0x69C4EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?WriteAttributes@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EF94 (-WriteAttributes@CXmlElement@@QAEJPAUIXmlWriter@@@Z.c)
 *     ?WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z @ 0x69C4EFF2 (-WriteHeaderComments@CXmlElement@@QAEJPAUIXmlWriter@@@Z.c)
 *     ?_WriteEndElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z @ 0x69C50970 (-_WriteEndElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z.c)
 *     ?_WriteStartElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z @ 0x69C50EB8 (-_WriteStartElement@CUnmappedXmlElement@@IAEJPAUIXmlWriter@@@Z.c)
 */

int __userpurge CUnmappedXmlElement::Write@<eax>(struct _DPA **this@<ecx>, int a2@<edi>, struct IXmlWriter *a3)
{
  int result; // eax
  int v5; // esi
  struct _DPA *v6; // ecx
  int v7; // edx
  PVOID Ptr; // edi
  INT_PTR v9; // [esp-Ch] [ebp-14h]
  int v10; // [esp+4h] [ebp-4h]

  result = CXmlElement::WriteHeaderComments((CXmlElement *)this, a3);
  if ( result >= 0 )
  {
    result = CUnmappedXmlElement::_WriteStartElement((CUnmappedXmlElement *)this, a3);
    if ( result >= 0 )
    {
      result = CXmlElement::WriteAttributes((CXmlElement *)this, a3);
      v5 = 0;
      v10 = 0;
      if ( result >= 0 )
      {
        HIDWORD(v9) = a2;
        do
        {
          v6 = this[3];
          if ( v6 )
            v7 = *(_DWORD *)v6;
          else
            v7 = 0;
          if ( v5 >= v7 )
            break;
          LODWORD(v9) = v5;
          Ptr = g_pfn_DPA_GetPtr(v6, v9);
          result = (*(int (__thiscall **)(PVOID, struct IXmlWriter *))(*(_DWORD *)Ptr + 12))(Ptr, a3);
          v5 = ++v10;
        }
        while ( result >= 0 );
        if ( result >= 0 )
          return CUnmappedXmlElement::_WriteEndElement((CUnmappedXmlElement *)this, a3);
      }
    }
  }
  return result;
}
