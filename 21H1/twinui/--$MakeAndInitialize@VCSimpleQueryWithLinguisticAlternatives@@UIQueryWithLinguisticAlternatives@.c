/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AAPBGAAIAAIAAPBQBGAAI@Details@WRL@Microsoft@@YGJPAPAUIQueryWithLinguisticAlternatives@@AAPBGAAI2AAPBQBG2@Z @ 0x1035A134
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z @ 0x10359580 (-SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QAE@XZ @ 0x1035A202 (--0CSimpleQueryWithLinguisticAlternatives@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QAEJPBGIIPBQBGI@Z @ 0x1035A397 (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QAEJPBGIIPBQBGI@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  CSimpleQueryWithLinguisticAlternatives *v8; // eax
  int v9; // ebx
  CSimpleQueryWithLinguisticAlternatives *v10; // edi

  *a1 = 0;
  v8 = (CSimpleQueryWithLinguisticAlternatives *)operator new(0x40u);
  if ( !v8 )
    return -2147024882;
  v10 = CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(v8);
  v9 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v10, *a2, *a3, *a4, *a5, *a6);
  if ( v9 >= 0 )
    v9 = (**(int (__thiscall ***)(_DWORD, CSimpleQueryWithLinguisticAlternatives *, GUID *, _DWORD *))v10)(
           **(_DWORD **)v10,
           v10,
           &_GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
           a1);
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, CSimpleQueryWithLinguisticAlternatives *))(*(_DWORD *)v10 + 8))(
      *(_DWORD *)(*(_DWORD *)v10 + 8),
      v10);
  return v9;
}
