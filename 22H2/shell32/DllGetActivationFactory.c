/*
 * XREFs of DllGetActivationFactory @ 0x1801DDAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     std::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_1a5365d6e608b4c2adbb50c0f109cf68__void_ @ 0x18011FDD8 (std--function_long___cdecl(void)_--function_long___cdecl(void)___lambda_1a5365d6e608b4c2adbb50c0.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18011FF3C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@V?$initializer_list@V?$function@$$A6AJXZ@std@@@1@AEBV?$allocator@V?$function@$$A6AJXZ@std@@@1@@Z @ 0x18011FF88 (--0-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@QEAA@V-$in.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180120040 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??1?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ @ 0x1801200AC (--1-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1801200B8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

__int64 __fastcall DllGetActivationFactory(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int128 v7; // [rsp+28h] [rbp-39h] BYREF
  __int64 v8[4]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v9[8]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v10; // [rsp+98h] [rbp+37h] BYREF
  __int64 v11; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+6Fh] BYREF

  v12 = a2;
  v11 = a1;
  v2 = -2147221231;
  *(_QWORD *)&v7 = &v11;
  *((_QWORD *)&v7 + 1) = &v12;
  std::function_long___cdecl_void__::function_long___cdecl_void____lambda_1a5365d6e608b4c2adbb50c0f109cf68__void_(
    (__int64)v9,
    &v7);
  *(_QWORD *)&v7 = v9;
  *((_QWORD *)&v7 + 1) = &v10;
  std::vector<std::function<long (void)>>::vector<std::function<long (void)>>(v8, (__int64 *)&v7);
  `eh vector destructor iterator'((char *)v9, 64LL, 1LL, (void (*)(void *))std::_Func_class<void,>::~_Func_class<void,>);
  v3 = v8[0];
  v4 = v8[1];
  while ( v3 != v4 )
  {
    std::function<void (void)>::function<void (void)>((__int64)v9, v3);
    v2 = std::_Func_class<void,>::operator()((__int64)v9);
    if ( v2 >= 0 )
    {
      std::_Func_class<void,>::~_Func_class<void,>(v9, v5);
      break;
    }
    std::_Func_class<void,>::~_Func_class<void,>(v9, v5);
    v3 += 64LL;
  }
  std::vector<std::function<long (void)>>::~vector<std::function<long (void)>>();
  return (unsigned int)v2;
}
