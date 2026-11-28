/*
 * XREFs of SimpleHashTableHelpers::Enumerate_unsigned_int_Geometry::CPoint__lambda_793207d6489ad1a9caddf6572a97d970___ @ 0x102B5C26
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9749d6153854b98dfa3bb89044e2180e___ @ 0x102B5CB3 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDef_ea_102B5CB3.c)
 */

bool __fastcall SimpleHashTableHelpers::Enumerate_unsigned_int_Geometry::CPoint__lambda_793207d6489ad1a9caddf6572a97d970___(
        int a1,
        int a2)
{
  unsigned int v3; // esi
  int v4; // eax
  int v5; // edi
  int v6; // ecx
  int *v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = a2;
  v8 = &v9;
  v3 = 0;
  v4 = 1;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v5 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_DWORD *)(a1 + 12);
      if ( *(_DWORD *)(v6 + v5) == 1 )
        v4 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9749d6153854b98dfa3bb89044e2180e___(
               &v8,
               v5 + v6 + 4,
               v5 + v6 + 8);
      ++v3;
      v5 += 16;
    }
    while ( v4 );
  }
  return v4 != 0;
}
