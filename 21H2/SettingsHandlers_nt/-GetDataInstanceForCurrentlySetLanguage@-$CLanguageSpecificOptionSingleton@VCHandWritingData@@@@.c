/*
 * XREFs of ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E4D38
 * Callers:
 *     ?HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E1EF0 (-HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK.c)
 *     ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E2E20 (-HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E54B0 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
        __int64 a1,
        _QWORD *a2)
{
  volatile signed __int32 *v2; // rbx
  int IsUpToDate; // ebp
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx

  v2 = (volatile signed __int32 *)a2[1];
  a2[1] = 0LL;
  *a2 = 0LL;
  if ( v2 )
  {
    if ( !_InterlockedDecrement(v2 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( !_InterlockedDecrement(v2 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(a1);
  if ( IsUpToDate >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v6 = *(_QWORD *)(a1 + 200);
    }
    v7 = (volatile signed __int32 *)a2[1];
    *a2 = *(_QWORD *)(a1 + 192);
    a2[1] = v6;
    if ( v7 )
    {
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
  }
  return (unsigned int)IsUpToDate;
}
