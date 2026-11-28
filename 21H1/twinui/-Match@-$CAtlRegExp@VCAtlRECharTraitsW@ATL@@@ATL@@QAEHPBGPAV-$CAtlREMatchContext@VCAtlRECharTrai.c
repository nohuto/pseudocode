/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38 (-IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z.c)
 * Callees:
 *     _free @ 0x10126905 (_free.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YGHH@Z @ 0x1014D646 (-AtlCrtErrorCheck@ATL@@YGHH@Z.c)
 *     ?ByteLen@CAtlRECharTraitsW@ATL@@SGHPBG@Z @ 0x1014D695 (-ByteLen@CAtlRECharTraitsW@ATL@@SGHPBG@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PBG1@Z @ 0x1014D6AB (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV-$CAtlREMatchContext@VCAtlR.c)
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHII@Z @ 0x1014D99C (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHII@Z.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEPAXXZ @ 0x1014EE0B (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEPAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z @ 0x1014EE2C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z.c)
 *     ?memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFC3 (-memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(_DWORD *this, ATL::Checked *a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  wchar_t *v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  _DWORD *v9; // eax
  int v10; // ecx
  int v11; // esi
  int v12; // esi
  _DWORD *v13; // ecx
  int v14; // esi
  int v15; // edi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // eax
  bool v26; // cf
  int v27; // edi
  int v28; // esi
  int v29; // ebx
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  int v33; // edi
  int v34; // esi
  int v35; // ebx
  int v36; // eax
  int v37; // ecx
  int v38; // ebx
  int v39; // esi
  int v40; // edi
  int v41; // eax
  int v42; // esi
  int v43; // eax
  int v44; // esi
  int v45; // edi
  int v46; // esi
  int v47; // edi
  int v48; // esi
  size_t v50; // [esp-Ch] [ebp-38h]
  size_t v51; // [esp-4h] [ebp-30h]
  int v52; // [esp-4h] [ebp-30h]
  int v53; // [esp-4h] [ebp-30h]
  unsigned int v54; // [esp+0h] [ebp-2Ch]
  const void *v55; // [esp+4h] [ebp-28h]
  unsigned int v56; // [esp+8h] [ebp-24h]
  int v57; // [esp+Ch] [ebp-20h]
  int v58; // [esp+Ch] [ebp-20h]
  unsigned int v59; // [esp+10h] [ebp-1Ch]
  int v60; // [esp+10h] [ebp-1Ch]
  int v61; // [esp+10h] [ebp-1Ch]
  ATL::Checked *v62; // [esp+14h] [ebp-18h]
  ATL::Checked *Block; // [esp+1Ch] [ebp-10h]
  wchar_t *String1; // [esp+20h] [ebp-Ch]
  unsigned int v66; // [esp+24h] [ebp-8h]
  unsigned int v67; // [esp+24h] [ebp-8h]
  _DWORD *v68; // [esp+28h] [ebp-4h]

  v4 = this;
  if ( !a2 )
    return 0;
  v5 = a3;
  if ( !a3 )
    return 0;
  v6 = (wchar_t *)a2;
  v7 = 0;
  Block = a2;
  if ( !this[7] )
  {
    v8 = ATL::CAtlRECharTraitsW::ByteLen(a2) + 2;
    LODWORD(v51) = v8;
    v6 = (wchar_t *)malloc(v51);
    Block = (ATL::Checked *)v6;
    if ( !v6 )
      return 0;
    ATL::Checked::memcpy_s(a2, (void *)v8, v54, v55, v56);
    LODWORD(v50) = v8 >> 1;
    __wcslwr_s(v6, v50);
    ATL::AtlCrtErrorCheck(SHIDWORD(v51));
    v4 = this;
    v7 = 0;
  }
  if ( ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(a3, v4[6], v4[5]) )
  {
    v9 = this + 1;
    String1 = v6;
    v62 = Block;
    v68 = this + 1;
LABEL_10:
    v66 = v7;
    while ( 1 )
    {
      if ( !v7 )
        v5[1] = v6;
      v10 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                         v9,
                         v7);
      v9 = this + 1;
      switch ( v10 )
      {
        case 0:
          ++v7;
          goto LABEL_10;
        case 1:
          v11 = v5[4];
          *(_DWORD *)(v11
                    + 8
                    * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v68,
                                    v7)
                                + 4)) = String1;
          goto LABEL_68;
        case 2:
          v12 = v5[4];
          *(_DWORD *)(v12
                    + 8
                    * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v68,
                                    v7)
                                + 4)
                    + 4) = String1;
          goto LABEL_68;
        case 3:
          if ( *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                             v68,
                             v7)
                         + 4) != *v6 )
            goto LABEL_16;
          goto LABEL_18;
        case 4:
          if ( !*v6 )
            goto LABEL_16;
LABEL_18:
          ++v6;
          goto LABEL_19;
        case 5:
          if ( !*v6 )
            goto LABEL_16;
          if ( ((1 << (*v6 & 7)) & *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                           v68,
                                                           v7)
                                                       + 2 * (*v6 >> 3)
                                                       + 8)) != 0 )
            goto LABEL_41;
          goto LABEL_36;
        case 6:
          if ( !*v6 )
            goto LABEL_16;
          if ( ((1 << (*v6 & 7)) & *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                           v68,
                                                           v7)
                                                       + 2 * (*v6 >> 3)
                                                       + 8)) != 0 )
            goto LABEL_36;
LABEL_41:
          v6 = String1;
          v7 += 5;
          v66 = v7;
          goto LABEL_42;
        case 7:
          if ( !*v6 )
            goto LABEL_16;
          v22 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7);
          v23 = v7 + 1;
          v67 = *(_DWORD *)(v22 + 4);
          if ( v23 >= v67 )
            goto LABEL_16;
          while ( (unsigned int)*v6 < *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v68,
                                                    v23)
                                                + 4)
               || (unsigned int)*v6 > *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v68,
                                                    v23 + 1)
                                                + 4) )
          {
            v23 += 2;
            if ( v23 >= v67 )
            {
LABEL_16:
              v7 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(v5);
              goto LABEL_70;
            }
          }
          v7 = v67;
          String1 = ++v6;
          goto LABEL_70;
        case 8:
          if ( !*v6 )
            goto LABEL_16;
          v24 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7++);
          v25 = *(_DWORD *)(v24 + 4);
          v26 = v7 < v25;
          v59 = v25;
          while ( 2 )
          {
            v66 = v7;
            if ( !v26 )
            {
LABEL_42:
              String1 = ++v6;
              goto LABEL_71;
            }
            if ( (unsigned int)*v6 < *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                   v68,
                                                   v7)
                                               + 4)
              || (unsigned int)*v6 > *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                   v68,
                                                   v7 + 1)
                                               + 4) )
            {
              v7 += 2;
              v26 = v7 < v59;
              continue;
            }
            goto LABEL_16;
          }
        case 13:
          v13 = this + 1;
          goto LABEL_26;
        case 14:
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(v6);
          goto LABEL_20;
        case 15:
          v6 = (wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(v5);
          goto LABEL_19;
        case 16:
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(v7 + 1);
          v13 = this + 1;
LABEL_26:
          v7 = *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                             v13,
                             v7)
                         + 4);
          goto LABEL_70;
        case 17:
          goto LABEL_16;
        case 20:
          v14 = v5[3];
          v52 = *(_DWORD *)(v14
                          + 4
                          * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v68,
                                          v7)
                                      + 4));
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(v52);
          goto LABEL_68;
        case 21:
          v15 = v5[3];
          v16 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7);
          *(_DWORD *)(v15 + 4 * *(_DWORD *)(v16 + 4)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
          goto LABEL_67;
        case 22:
          v17 = v5[3];
          *(_DWORD *)(v17
                    + 4
                    * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v68,
                                    v7)
                                + 4)) = String1;
          goto LABEL_68;
        case 23:
          v19 = v5[3];
          *(_DWORD *)(v19
                    + 4
                    * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v68,
                                    v7)
                                + 4)) = v5[9];
          goto LABEL_68;
        case 24:
          v18 = v5[3];
          v6 = *(wchar_t **)(v18
                           + 4
                           * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                           v68,
                                           v7)
                                       + 4));
LABEL_19:
          String1 = v6;
LABEL_20:
          ++v7;
          goto LABEL_70;
        case 25:
          v20 = v5[3];
          v5[9] = *(_DWORD *)(v20
                            + 4
                            * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v68,
                                            v7)
                                        + 4));
          goto LABEL_68;
        case 26:
          v21 = v5[3];
          if ( String1 != *(wchar_t **)(v21
                                      + 4
                                      * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                      v68,
                                                      v7)
                                                  + 4)) )
            goto LABEL_68;
LABEL_36:
          v7 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(v5);
          goto LABEL_69;
        case 27:
          if ( this[7] )
          {
            v60 = v5[4];
            v27 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v7);
            v57 = a3[4];
            v28 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v7);
            v29 = a3[4];
            v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v66);
            v31 = *(_DWORD *)(v60 + 8 * *(_DWORD *)(v27 + 4) + 4) - *(_DWORD *)(v57 + 8 * *(_DWORD *)(v28 + 4));
            v6 = String1;
            LODWORD(v51) = v31 >> 1;
            v32 = _wcsncmp(String1, *(const wchar_t **)(v29 + 8 * *(_DWORD *)(v30 + 4)), v51);
          }
          else
          {
            v58 = v5[4];
            v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v7);
            v61 = a3[4];
            v34 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v7);
            v35 = a3[4];
            v36 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v68,
                    v66);
            v37 = *(_DWORD *)(v58 + 8 * *(_DWORD *)(v33 + 4) + 4) - *(_DWORD *)(v61 + 8 * *(_DWORD *)(v34 + 4));
            v6 = String1;
            LODWORD(v51) = v37 >> 1;
            v32 = __wcsnicmp(String1, *(const wchar_t **)(v35 + 8 * *(_DWORD *)(v36 + 4)), v51);
          }
          v5 = a3;
          if ( v32 )
            goto LABEL_16;
          v38 = a3[4];
          v39 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v66);
          v40 = a3[4];
          v41 = *(_DWORD *)(v38 + 8 * *(_DWORD *)(v39 + 4) + 4)
              - *(_DWORD *)(v40
                          + 8
                          * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v68,
                                          v66)
                                      + 4));
          v5 = a3;
          v7 = v66 + 1;
          v6 = &String1[v41 >> 1];
          String1 = v6;
          goto LABEL_70;
        case 28:
          goto LABEL_72;
        case 29:
          v6 = (wchar_t *)((char *)v62 + 2);
          String1 = v6;
          v62 = (ATL::Checked *)((char *)v62 + 2);
          if ( !*v6 )
          {
LABEL_72:
            v5[2] = v6;
            if ( !this[7] )
              ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v5, a2, Block);
            if ( Block != a2 )
              free(Block);
            return 0;
          }
          v7 = 0;
          v5[9] = 0;
LABEL_70:
          v66 = v7;
LABEL_71:
          v9 = this + 1;
          break;
        case 30:
          v5[2] = v6;
          if ( !this[7] )
            ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v5, a2, Block);
          if ( Block != a2 )
            free(Block);
          return 1;
        case 31:
          v42 = v5[4];
          v43 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7);
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(*(_DWORD *)(v42 + 8 * *(_DWORD *)(v43 + 4)));
          v44 = v5[4];
          v53 = *(_DWORD *)(v44
                          + 8
                          * *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v68,
                                          v7)
                                      + 4)
                          + 4);
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(v53);
          goto LABEL_68;
        case 32:
          v45 = v5[4];
          v46 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7);
          *(_DWORD *)(v45 + 8 * *(_DWORD *)(v46 + 4) + 4) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
          v47 = a3[4];
          v48 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v68,
                  v7);
          *(_DWORD *)(v47 + 8 * *(_DWORD *)(v48 + 4)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
LABEL_67:
          v5 = a3;
LABEL_68:
          ++v7;
LABEL_69:
          v6 = String1;
          goto LABEL_70;
        default:
          continue;
      }
    }
  }
  if ( v6 != (wchar_t *)a2 )
    free(v6);
  return 0;
}
