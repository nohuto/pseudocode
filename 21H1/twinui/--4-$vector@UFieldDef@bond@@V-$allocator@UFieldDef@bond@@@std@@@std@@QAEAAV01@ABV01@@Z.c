/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974
 * Callers:
 *     ??$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F358F (--$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_ta.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_copy@PAUFieldDef@bond@@PAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F35E6 (--$_Uninit_copy@PAUFieldDef@bond@@PAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@b.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 *     ??4FieldDef@bond@@QAEAAU01@ABU01@@Z @ 0x103F3BF4 (--4FieldDef@bond@@QAEAAU01@ABU01@@Z.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAE_NI@Z @ 0x103F3D18 (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAE_NI@Z.c)
 */

bond::Metadata **__thiscall std::vector<bond::FieldDef>::operator=(bond::Metadata **this, char **a2)
{
  bond::Metadata **v2; // edi
  char *v3; // ecx
  char *v4; // ebx
  bond::Metadata *v5; // esi
  bond::TypeDef **v6; // eax
  bond::TypeDef *v7; // ecx
  bond::TypeDef *v8; // eax
  bond::TypeDef **v10; // ebx
  bond::TypeDef *v11; // eax
  bond::Metadata *v12; // eax
  bond::Metadata *v13; // eax
  bond::Metadata *v14; // ebx
  unsigned int *v15; // ecx
  bond::TypeDef *v16; // eax
  int v17; // ecx
  unsigned int v18; // [esp+10h] [ebp-24h]
  bond::TypeDef *v19; // [esp+10h] [ebp-24h]
  char *v20; // [esp+14h] [ebp-20h]
  bond::TypeDef *v21; // [esp+14h] [ebp-20h]
  bond::TypeDef *v22; // [esp+14h] [ebp-20h]
  bond::TypeDef *v23; // [esp+14h] [ebp-20h]
  bond::TypeDef *v24; // [esp+14h] [ebp-20h]
  unsigned int v25; // [esp+18h] [ebp-1Ch]
  bond::Metadata *v26; // [esp+18h] [ebp-1Ch]
  char *v27; // [esp+18h] [ebp-1Ch]
  bond::Metadata *v28; // [esp+1Ch] [ebp-18h]
  unsigned int *v29; // [esp+1Ch] [ebp-18h]
  bond::TypeDef **v31; // [esp+20h] [ebp-14h]

  v2 = this;
  if ( this == (bond::Metadata **)a2 )
    return v2;
  v3 = a2[1];
  v4 = *a2;
  v5 = *v2;
  v20 = v3;
  v28 = v2[1];
  if ( *a2 == v3 )
  {
    if ( v5 != v2[1] )
    {
      v6 = (bond::TypeDef **)((char *)v5 + 160);
      v31 = (bond::TypeDef **)((char *)v5 + 160);
      do
      {
        v7 = v6[2];
        v21 = v7;
        if ( v7 )
        {
          bond::TypeDef::~TypeDef(v7);
          operator delete(v21);
          v6 = v31;
          v31[2] = 0;
        }
        v8 = *v6;
        v22 = v8;
        if ( v8 )
        {
          bond::TypeDef::~TypeDef(v8);
          operator delete(v22);
          *v31 = 0;
        }
        bond::Metadata::~Metadata((void **)v5);
        v5 = (bond::Metadata *)((char *)v5 + 176);
        v6 = v31 + 44;
        v31 += 44;
      }
      while ( v5 != v28 );
      v5 = *v2;
    }
    v2[1] = v5;
    return v2;
  }
  v25 = (v3 - v4) / 176;
  v18 = (v28 - v5) / 176;
  if ( v25 <= v18 )
  {
    do
    {
      bond::FieldDef::operator=(v4);
      v4 += 176;
      v5 = (bond::Metadata *)((char *)v5 + 176);
    }
    while ( v4 != v20 );
    v2 = this;
    v26 = this[1];
    if ( v5 != v26 )
    {
      v10 = (bond::TypeDef **)((char *)v5 + 160);
      do
      {
        v11 = v10[2];
        v23 = v11;
        if ( v11 )
        {
          bond::TypeDef::~TypeDef(v11);
          operator delete(v23);
          v10[2] = 0;
        }
        v24 = *v10;
        if ( *v10 )
        {
          bond::TypeDef::~TypeDef(*v10);
          operator delete(v24);
          *v10 = 0;
        }
        bond::Metadata::~Metadata((void **)v10 - 40);
        v10 += 44;
      }
      while ( v10 - 40 != (bond::TypeDef **)v26 );
    }
    v12 = (bond::Metadata *)((char *)*this + 176 * ((a2[1] - *a2) / 176));
    goto LABEL_29;
  }
  if ( v25 <= (v2[2] - v5) / 176 )
  {
    v27 = &v4[176 * v18];
    if ( v4 == v27 )
    {
      v13 = v2[1];
    }
    else
    {
      do
      {
        bond::FieldDef::operator=(v4);
        v4 += 176;
        v5 = (bond::Metadata *)((char *)v5 + 176);
      }
      while ( v4 != v27 );
      v2 = this;
      v13 = this[1];
      v3 = a2[1];
    }
    v12 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
            v27,
            v3,
            v13,
            (int)v3,
            v18);
    goto LABEL_29;
  }
  if ( v5 )
  {
    v14 = v2[1];
    if ( v5 != v28 )
    {
      v15 = (unsigned int *)((char *)v5 + 160);
      v29 = (unsigned int *)((char *)v5 + 160);
      do
      {
        v16 = (bond::TypeDef *)v15[2];
        v19 = v16;
        if ( v16 )
        {
          bond::TypeDef::~TypeDef(v16);
          operator delete(v19);
          v15 = v29;
          v29[2] = 0;
        }
        v18 = *v15;
        if ( *v15 )
        {
          bond::TypeDef::~TypeDef((bond::TypeDef *)*v15);
          operator delete((void *)v18);
          *v29 = 0;
        }
        bond::Metadata::~Metadata((void **)v5);
        v5 = (bond::Metadata *)((char *)v5 + 176);
        v15 = v29 + 44;
        v29 += 44;
      }
      while ( v5 != v14 );
      v5 = *v2;
    }
    operator delete(v5);
  }
  if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy((a2[1] - *a2) / 176) )
  {
    v12 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(*a2, a2[1], *v2, v17, v18);
LABEL_29:
    v2[1] = v12;
  }
  return v2;
}
