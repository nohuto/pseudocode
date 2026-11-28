/*
 * XREFs of ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A5CC (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?GetItemCount@?$CDSA_Base@U_AdapterInfo@@@@QBEHXZ @ 0x1030BB57 (-GetItemCount@-$CDSA_Base@U_AdapterInfo@@@@QBEHXZ.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x1030CE15 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168 (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x10310561 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x10310DC9 (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AAEJXZ @ 0x10311191 (-_InitializeChunkBuffer@CGrep@@AAEJXZ.c)
 *     ?_SaveChunkBuffer@CGrep@@AAEXXZ @ 0x10311A8D (-_SaveChunkBuffer@CGrep@@AAEXXZ.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __thiscall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  CGrep *v4; // ebx
  int v5; // edi
  char *v6; // ecx
  int v7; // esi
  PCWSTR v8; // eax
  PCWSTR v9; // edx
  unsigned int v11; // eax
  int inited; // esi
  int NextTextBlock; // eax
  enum TRIBIT *v14; // ebx
  HDPA *v15; // ecx
  CGrep *v16; // ecx
  INT_PTR v18; // [esp-4h] [ebp-70h]
  struct tagPROPVARIANT *v19; // [esp+4h] [ebp-68h]
  struct _tagpropertykey propvarIn; // [esp+10h] [ebp-5Ch] BYREF
  CGrep *v21; // [esp+24h] [ebp-48h]
  int v22; // [esp+28h] [ebp-44h] BYREF
  int v23; // [esp+2Ch] [ebp-40h] BYREF
  struct ICondition v24; // [esp+30h] [ebp-3Ch] BYREF
  struct CConditionEvaluator *v25; // [esp+34h] [ebp-38h]
  char *v26; // [esp+38h] [ebp-34h]
  enum TRIBIT *v27; // [esp+3Ch] [ebp-30h]
  struct ICondition *Ptr; // [esp+40h] [ebp-2Ch]
  int v29; // [esp+68h] [ebp-4h]

  v4 = this;
  v21 = this;
  qmemcpy((char *)this + 56, a2, 0x34u);
  v5 = 0;
  v25 = a3;
  v6 = (char *)a3 + 56;
  v27 = a4;
  *((_DWORD *)v4 + 13) = 0;
  v7 = 0;
  v26 = (char *)a3 + 56;
  while ( v7 < CDSA_Base<_AdapterInfo>::GetItemCount(v6) )
  {
    memset(&propvarIn, 0, 16);
    v5 = 0;
    v29 = 0;
    if ( SHGetComparisonInfo(&v24, &propvarIn, (enum tagCONDITION_OPERATION *)HIDWORD(v18), v19) >= 0
      && PropVariantToStringWithDefault((const PROPVARIANT *const)&propvarIn, 0) )
    {
      v8 = PropVariantToStringWithDefault((const PROPVARIANT *const)&propvarIn, &pszDefault);
      v9 = v8 + 1;
      while ( *v8++ )
        ;
      v11 = v8 - v9;
      if ( v11 > *((_DWORD *)v4 + 13) )
        *((_DWORD *)v4 + 13) = v11;
    }
    v29 = 1;
    PropVariantClear((PROPVARIANT *)&propvarIn);
    v29 = -1;
    ++v7;
    v6 = v26;
  }
  inited = CGrep::_InitializeChunkBuffer(v4);
  while ( !*(_DWORD *)v27 && !inited )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(v4);
    inited = NextTextBlock;
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        inited = 1;
    }
    else
    {
      inited = InitPropVariantFromString((const unsigned __int16 *)HIDWORD(v18), v19);
      if ( inited >= 0 )
      {
        v14 = v27;
        while ( v5 < CDSA_Base<_AdapterInfo>::GetItemCount(v26) && inited >= 0 && !*(_DWORD *)v14 )
        {
          LODWORD(v18) = v5;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*v15, v18);
          inited = GetEvalStateEx(&v23);
          if ( inited >= 0 && !v23 )
          {
            inited = CGrep::_DoesTextPropertyMatchCondition(
                       v16,
                       Ptr,
                       (const struct tagPROPVARIANT *)&propvarIn,
                       v25,
                       &v22);
            if ( inited >= 0 )
            {
              if ( v22 )
              {
                inited = GetEvalStateEx(&v24);
                if ( inited >= 0 )
                {
                  inited = SetEvalStateEx((v24.lpVtbl != (struct IConditionVtbl *)2) + 1);
                  if ( inited >= 0 )
                    inited = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)v25, v14);
                }
              }
            }
          }
          ++v5;
        }
        PropVariantClear((PROPVARIANT *)&propvarIn);
        v4 = v21;
        v5 = 0;
      }
    }
  }
  CGrep::_SaveChunkBuffer(v4);
  if ( inited >= 0 )
    return 0;
  return inited;
}
