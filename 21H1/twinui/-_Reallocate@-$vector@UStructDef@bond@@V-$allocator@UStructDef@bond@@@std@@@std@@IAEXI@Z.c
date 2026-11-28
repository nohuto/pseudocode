/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8E4E
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8DFE (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??$_Uninit_move@PAUStructDef@bond@@PAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStructDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8EE2 (--$_Uninit_move@PAUStructDef@bond@@PAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStru.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

char *__thiscall std::vector<bond::StructDef>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // ebx
  char *v3; // esi
  int v4; // edi
  char *result; // eax
  bond::TypeDef *v6; // eax
  int *v7; // [esp-4h] [ebp-34h]
  int v8; // [esp+10h] [ebp-20h]
  int v9; // [esp+10h] [ebp-20h]
  int v10; // [esp+14h] [ebp-1Ch]
  bond::TypeDef *v11; // [esp+18h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1861861 || (v3 = (char *)operator new(168 * a2), this = v7, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
    v3,
    this,
    this,
    v8);
  v4 = *v2;
  v10 = v2[1];
  v9 = (v10 - *v2) / 168;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy((_DWORD *)(v4 + 152));
        v6 = *(bond::TypeDef **)(v4 + 148);
        v11 = v6;
        if ( v6 )
        {
          bond::TypeDef::~TypeDef(v6);
          operator delete(v11);
          *(_DWORD *)(v4 + 148) = 0;
        }
        bond::Metadata::~Metadata((void **)v4);
        v4 += 168;
      }
      while ( v4 != v10 );
      v4 = *v2;
    }
    operator delete((void *)v4);
  }
  *v2 = (int)v3;
  v2[2] = (int)&v3[168 * a2];
  result = &v3[168 * v9];
  v2[1] = (int)result;
  return result;
}
