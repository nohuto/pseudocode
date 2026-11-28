/*
 * XREFs of sub_180147E50 @ 0x180147E50
 * Callers:
 *     sub_180144C0C @ 0x180144C0C (sub_180144C0C.c)
 *     sub_180144E58 @ 0x180144E58 (sub_180144E58.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18013EEE4 @ 0x18013EEE4 (sub_18013EEE4.c)
 *     sub_18014021C @ 0x18014021C (sub_18014021C.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

int __fastcall sub_180147E50(__int64 a1, __int64 a2, __int64 a3)
{
  Concurrency::details *v5; // rax
  struct Concurrency::details::_Threadpool_chore *v6; // rdx
  Concurrency::details *v7; // rbx
  int result; // eax
  struct Concurrency::details::_Threadpool_chore *v9; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (Concurrency::details *)sub_1800B8AC0(0x28uLL);
  v7 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = sub_180143120;
    *((_QWORD *)v5 + 2) = v5;
    *((_QWORD *)v5 + 3) = a2;
    *((_QWORD *)v5 + 4) = a3;
  }
  else
  {
    v7 = 0LL;
  }
  result = Concurrency::details::_Schedule_chore(v7, v6);
  if ( result )
  {
    if ( v7 )
      sub_18014021C(v7, v9);
    sub_18013EEE4((__int64)pExceptionObject);
    throw (std::runtime_error *)pExceptionObject;
  }
  return result;
}
