/*
 * XREFs of ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2 (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z @ 0x69A5EDF4 (-IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x69A61367 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AAEJXZ @ 0x69A61C95 (-_InitializeChunkBuffer@CGrep@@AAEJXZ.c)
 *     ?_SaveChunkBuffer@CGrep@@AAEXXZ @ 0x69A62D33 (-_SaveChunkBuffer@CGrep@@AAEXXZ.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
 */

int __thiscall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  CGrep *v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // ecx
  _DWORD **v8; // ecx
  PCWSTR v9; // eax
  PCWSTR v10; // edx
  unsigned int v12; // eax
  int inited; // esi
  int NextTextBlock; // eax
  HDPA *v15; // ecx
  HDPA *v16; // ebx
  CGrep *v17; // ecx
  INT_PTR v19; // [esp-4h] [ebp-70h]
  struct tagPROPVARIANT *v20; // [esp+4h] [ebp-68h]
  int v22; // [esp+14h] [ebp-58h] BYREF
  int v23; // [esp+18h] [ebp-54h] BYREF
  struct CConditionEvaluator *v24; // [esp+1Ch] [ebp-50h]
  struct ICondition *Ptr; // [esp+20h] [ebp-4Ch]
  void *i; // [esp+24h] [ebp-48h]
  enum TRIBIT *v27; // [esp+28h] [ebp-44h]
  _DWORD v28[5]; // [esp+2Ch] [ebp-40h] BYREF
  struct _tagpropertykey propvarIn; // [esp+40h] [ebp-2Ch] BYREF
  struct ICondition v30; // [esp+54h] [ebp-18h] BYREF
  int v31; // [esp+68h] [ebp-4h]

  v4 = this;
  qmemcpy((char *)this + 56, a2, 0x34u);
  v5 = 0;
  v24 = a3;
  v27 = a4;
  *((_DWORD *)this + 13) = 0;
  v6 = 0;
  for ( i = (char *)a3 + 56; v6 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(i); ++v6 )
  {
    v8 = *(_DWORD ***)(*(_DWORD *)(*(_DWORD *)v7 + 4) + 4 * v6);
    memset(&propvarIn, 0, 16);
    v5 = 0;
    v31 = 0;
    if ( SHGetComparisonInfo(v28, v8, &v30, &propvarIn, (enum tagCONDITION_OPERATION *)HIDWORD(v19), v20) >= 0 )
    {
      if ( IsPropVariantString((const struct tagPROPVARIANT *)HIDWORD(v19)) )
      {
        v9 = PropVariantToStringWithDefault((const PROPVARIANT *const)&propvarIn, &pszSubIdList);
        v10 = v9 + 1;
        while ( *v9++ )
          ;
        v12 = v9 - v10;
        if ( v12 > *((_DWORD *)v4 + 13) )
          *((_DWORD *)v4 + 13) = v12;
      }
    }
    v31 = -1;
    PropVariantClear((PROPVARIANT *)&propvarIn);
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
      inited = InitPropVariantFromString(*((_WORD **)v4 + 41), &propvarIn);
      if ( inited >= 0 )
      {
        if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(i) > 0 )
        {
          v16 = v15;
          do
          {
            if ( inited < 0 || *(_DWORD *)v27 )
              break;
            LODWORD(v19) = v5;
            Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*v16, v19);
            inited = GetEvalStateEx(Ptr, (int)&v23);
            if ( inited >= 0 && !v23 )
            {
              inited = CGrep::_DoesTextPropertyMatchCondition(
                         v17,
                         Ptr,
                         (const struct tagPROPVARIANT *)&propvarIn,
                         v24,
                         &v22);
              if ( inited >= 0 )
              {
                if ( v22 )
                {
                  inited = GetEvalStateEx(Ptr, (int)&v30);
                  if ( inited >= 0 )
                  {
                    inited = SetEvalStateEx(Ptr, (unsigned int)L"ES", (v30.lpVtbl != (struct IConditionVtbl *)2) + 1);
                    if ( inited >= 0 )
                      inited = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)v24, v27);
                  }
                }
              }
            }
            ++v5;
          }
          while ( v5 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v16) );
          v4 = this;
        }
        PropVariantClear((PROPVARIANT *)&propvarIn);
        v5 = 0;
      }
    }
  }
  CGrep::_SaveChunkBuffer(v4);
  if ( inited >= 0 )
    return 0;
  return inited;
}
