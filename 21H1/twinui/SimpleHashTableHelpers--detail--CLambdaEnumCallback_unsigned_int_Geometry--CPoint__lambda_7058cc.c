/*
 * XREFs of SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_7058cc90b957a16bb604ca320f8361a5___::Enum @ 0x1014229E
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___ @ 0x102B5B4F (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 * Callees:
 *     <none>
 */

int __thiscall SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_7058cc90b957a16bb604ca320f8361a5___::Enum(
        int **this,
        unsigned int *a2,
        int a3)
{
  int *v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // ebx
  int v6; // eax

  v3 = *this;
  v4 = 0;
  v5 = *a2;
  v6 = **this;
  if ( *(_DWORD *)(v6 + 112) )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(*(_DWORD *)(v6 + 108) + 4 * v4), v5, 1);
      v6 = *v3;
      ++v4;
    }
    while ( v4 < *(_DWORD *)(*v3 + 112) );
  }
  return 1;
}
