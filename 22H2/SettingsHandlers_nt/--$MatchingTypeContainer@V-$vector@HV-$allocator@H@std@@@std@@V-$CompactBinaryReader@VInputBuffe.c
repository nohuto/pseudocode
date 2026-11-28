/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801A8B64
 * Callers:
 *     ??$AssignToVar@V?$vector@HV?$allocator@H@std@@@std@@V?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@To@detail@bond@@IEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@Z @ 0x1801A8078 (--$AssignToVar@V-$vector@HV-$allocator@H@std@@@std@@V-$value@V-$vector@HV-$allocator@H@std@@@std.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18005289C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800533D4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180053464 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180054AF4 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1801A8F2C (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int **a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  int *v8; // r14
  int *v9; // r15
  int *v10; // rbx
  int *v11; // r14
  int *v12; // r15
  int *v13; // rbx
  int *v14; // r8
  int *v15; // r10
  int *v16; // r11
  __int64 v17; // r9
  int v18; // edx
  unsigned __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h]
  char v21; // [rsp+30h] [rbp-10h]
  unsigned int v22; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v20 = a3;
      v21 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, a3, (unsigned int)(a2 - 14));
      v14 = *a1;
      v15 = a1[1];
      if ( *a1 != v15 )
      {
        do
        {
          v16 = v14++;
          v21 = 0;
          v17 = *(unsigned int *)(a3 + 32);
          if ( *(_DWORD *)(a3 + 24) == (_DWORD)v17 )
            bond::InputBuffer::EofException((bond::InputBuffer *)a3, 1u);
          v18 = *(char *)(v17 + *(_QWORD *)(a3 + 16));
          *(_DWORD *)(a3 + 32) = v17 + 1;
          *v16 = v18;
        }
        while ( v14 != v15 );
      }
      break;
    case 15:
      v20 = a3;
      v21 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, a3, (unsigned int)(a2 - 15));
      v11 = *a1;
      v12 = a1[1];
      if ( *a1 != v12 )
      {
        do
        {
          v13 = v11++;
          v21 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned short>(a3, (unsigned __int16 *)&v22);
          *v13 = (__int16)(((unsigned __int16)v22 >> 1) ^ -(v22 & 1));
        }
        while ( v11 != v12 );
      }
      break;
    case 16:
      v20 = a3;
      v21 = 0;
      bond::resize_list<std::vector<int>>(a1, a4, a3, (unsigned int)(a2 - 16));
      v8 = *a1;
      v9 = a1[1];
      if ( *a1 != v9 )
      {
        do
        {
          v10 = v8++;
          v21 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned int>(a3, &v22);
          *v10 = -(v22 & 1) ^ (v22 >> 1);
        }
        while ( v8 != v9 );
      }
      break;
    case 17:
      v20 = a3;
      v21 = 0;
      if ( a4 )
      {
        do
        {
          v21 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>((bond::InputBuffer *)a3, &v19);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)a3, a2);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
