/*
 * XREFs of ??$_Ucopy@PEBV?$function@$$A6AJXZ@std@@@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AJXZ@1@PEBV21@0PEAV21@@Z @ 0x18011FEB0
 * Callers:
 *     ??0?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@V?$initializer_list@V?$function@$$A6AJXZ@std@@@1@AEBV?$allocator@V?$function@$$A6AJXZ@std@@@1@@Z @ 0x18011FF88 (--0-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@QEAA@V-$in.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@0AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x18011FE5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV-$function@$$A6AJXZ@.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18011FF3C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::function<long (void)>>::_Ucopy<std::function<long (void)> const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 64LL )
  {
    std::function<void (void)>::function<void (void)>(a4, i);
    a4 += 64LL;
  }
  std::_Destroy_range<std::allocator<std::function<long (void)>>>(a4, a4);
  return a4;
}
