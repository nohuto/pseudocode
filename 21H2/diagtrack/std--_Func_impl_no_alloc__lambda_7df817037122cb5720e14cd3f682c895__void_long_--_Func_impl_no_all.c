/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long___lambda_7df817037122cb5720e14cd3f682c895__void_ @ 0x1801BDFC8
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3f682c895__void_ @ 0x1801BE054 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3.c)
 *     std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Move @ 0x1801D49E0 (std--_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_--_Move.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x18007BBC8 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long___lambda_7df817037122cb5720e14cd3f682c895__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1802E1218;
  *(_BYTE *)(a1 + 8) = *(_BYTE *)a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 16, a2 + 8);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 80);
  result = a1;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 112) = 7LL;
  *(_WORD *)(a2 + 88) = 0;
  return result;
}
