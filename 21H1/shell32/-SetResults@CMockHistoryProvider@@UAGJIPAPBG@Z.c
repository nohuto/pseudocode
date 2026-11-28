/*
 * XREFs of ?SetResults@CMockHistoryProvider@@UAGJIPAPBG@Z @ 0x69CAE7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AAEXXZ @ 0x69CAE865 (-_ResetResultArray@CMockLocalProvider@@AAEXXZ.c)
 */

void **__userpurge CMockHistoryProvider::SetResults@<eax>(
        void **a1@<ebx>,
        CMockHistoryProvider *this,
        unsigned int a3,
        const unsigned __int16 **a4)
{
  int v4; // ecx
  void **v5; // ebx
  unsigned int v6; // edi
  const unsigned __int16 *v7; // ecx
  const unsigned __int16 *v8; // ebx
  __int16 v9; // ax
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // ecx
  char *v14; // [esp+8h] [ebp-8h] BYREF
  int i; // [esp+Ch] [ebp-4h]

  CMockLocalProvider::_ResetResultArray((CMockHistoryProvider *)((char *)this - 4));
  v5 = (void **)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (unsigned int)this + 12,
                  a1,
                  (unsigned int)this,
                  a4 != 0 ? a3 + 1 : 1,
                  v4);
  if ( (int)v5 >= 0 )
  {
    v6 = 0;
    for ( i = 0; v6 < a3; ++v6 )
    {
      v7 = a4[v6];
      v8 = v7 + 1;
      do
        v9 = *v7++;
      while ( v9 != (_WORD)i );
      v5 = (void **)_AllocStringWorker<CTCoAllocPolicy>(a4[v6], v7 - v8, v7 - v8, &v14);
      if ( (int)v5 >= 0 )
      {
        v11 = *((_DWORD *)this + 4);
        if ( v11 != *((_DWORD *)this + 6)
          || CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)this + 12,
               v5,
               (unsigned int)this,
               v11 + 1,
               v10) >= 0 )
        {
          v12 = (_DWORD *)(*((_DWORD *)this + 3) + 4 * (*((_DWORD *)this + 4))++);
          if ( v12 )
            *v12 = v14;
        }
      }
    }
  }
  return v5;
}
