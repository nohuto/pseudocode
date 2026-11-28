/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180300F94
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802FDFC0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009F080 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802FE278 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180301814 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18030486C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x180306334 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180306F14 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18030744C (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x18030920C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180309420 (SetEvalStateEx.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 i; // r14
  __int64 v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  int j; // r14d
  struct _DPA *v17; // rcx
  int v18; // eax
  struct ICondition *Ptr; // r15
  CGrep *v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 v23; // rax
  enum tagCONDITION_OPERATION v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+34h] [rbp-4Ch] BYREF
  int v27; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h]
  struct _tagpropertykey v30; // [rsp+60h] [rbp-20h] BYREF

  v29 = -2LL;
  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  *((_QWORD *)this + 8) = 0LL;
  v8 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v10 = *((_QWORD *)a3 + 11);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    v12 = *(struct ICondition **)(i + *(_QWORD *)(v10 + 8));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v30, &v25, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, (LPCWSTR)&word_1804A34A3[1]);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        NextTextBlock = 1;
    }
    else
    {
      NextTextBlock = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v17 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *(_DWORD *)v17 : 0;
          if ( j >= v18 || NextTextBlock < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v17, j);
          NextTextBlock = GetEvalStateEx(Ptr, L"ES", &v26);
          if ( NextTextBlock >= 0 && !v26 )
          {
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, &v27);
            if ( NextTextBlock >= 0 )
            {
              if ( v27 )
              {
                NextTextBlock = GetEvalStateEx(Ptr, L"Negate", &v25);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(Ptr, L"ES", (unsigned int)(v25 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4, v21);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v22 = (void *)*((_QWORD *)this + 21);
  if ( v22 )
  {
    LocalFree(v22);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v23 = *((_QWORD *)this + 18);
  if ( v23 )
  {
    *((_QWORD *)this + 21) = v23;
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( NextTextBlock < 0 )
    return (unsigned int)NextTextBlock;
  return v7;
}
