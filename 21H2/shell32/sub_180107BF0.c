/*
 * XREFs of sub_180107BF0 @ 0x180107BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107CB0 @ 0x180107CB0 (sub_180107CB0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180107BF0(__int64 a1, __int64 a2, DWORD a3)
{
  HRESULT v6; // ebx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx

  if ( a2 )
  {
    if ( (a3 & 2) != 0 )
    {
      return (unsigned int)-2147287035;
    }
    else if ( *(_QWORD *)(a1 + 16) )
    {
      return (unsigned int)-2147286784;
    }
    else
    {
      v6 = sub_180107CB0(a1 - 16);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16), a2);
        if ( v6 < 0
          || (v6 = PSCreatePropertyStoreFromPropertySetStorage(
                     (IPropertySetStorage *)(a1 - 16),
                     a3,
                     &stru_18061F1D8,
                     (void **)(a1 + 24)),
              v6 < 0) )
        {
          v8 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 16);
          if ( v8 )
            (**v8)(v8, 1LL);
          *(_QWORD *)(a1 + 16) = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v6;
}
