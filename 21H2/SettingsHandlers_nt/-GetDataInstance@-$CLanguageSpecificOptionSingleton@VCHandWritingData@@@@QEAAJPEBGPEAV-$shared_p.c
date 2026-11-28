/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E4E50
 * Callers:
 *     ?SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E20A0 (-SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E2CC0 (-SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E54B0 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  int IsUpToDate; // ebp
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rbx

  v3 = (volatile signed __int32 *)a3[1];
  a3[1] = 0LL;
  *a3 = 0LL;
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(a1);
  if ( IsUpToDate >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 200);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      v7 = *(_QWORD *)(a1 + 200);
    }
    v8 = (volatile signed __int32 *)a3[1];
    *a3 = *(_QWORD *)(a1 + 192);
    a3[1] = v7;
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  return (unsigned int)IsUpToDate;
}
