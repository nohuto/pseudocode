/*
 * XREFs of sub_180144E58 @ 0x180144E58
 * Callers:
 *     sub_18013D4A8 @ 0x18013D4A8 (sub_18013D4A8.c)
 *     sub_18013FE1C @ 0x18013FE1C (sub_18013FE1C.c)
 *     sub_180143E60 @ 0x180143E60 (sub_180143E60.c)
 *     sub_180144D08 @ 0x180144D08 (sub_180144D08.c)
 * Callees:
 *     sub_180144AF0 @ 0x180144AF0 (sub_180144AF0.c)
 *     sub_180147E50 @ 0x180147E50 (sub_180147E50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180144E58(__int64 a1, __int64 a2, int a3)
{
  void (__fastcall ***v3)(_QWORD, __int64 (__fastcall *)(__int64), __int64); // rcx
  _QWORD *v4; // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-18h] BYREF

  try
  {
    v5[0] = a1;
    if ( a3 == -1 )
    {
      sub_180144AF0(a2);
    }
    else
    {
      v3 = *(void (__fastcall ****)(_QWORD, __int64 (__fastcall *)(__int64), __int64))(a1 + 304);
      if ( v3 )
      {
        (**v3)(v3, sub_180144AF0, a2);
      }
      else
      {
        v6 = &off_1805CF298;
        sub_180147E50(&v6, sub_180144AF0, a2);
      }
    }
  }
  catch ( Concurrency::task_canceled )
  {
    return;
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
    v4 = (_QWORD *)v5[0];
    if ( !*(_QWORD *)(v5[0] + 16LL) )
    {
      __ExceptionPtrCreate(v5);
      __ExceptionPtrCurrentException(v5);
      sub_1801433B0(v4, v5);
      __ExceptionPtrDestroy(v5);
    }
  }
}
