/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@0AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x18011FE5C
 * Callers:
 *     ??$_Ucopy@PEBV?$function@$$A6AJXZ@std@@@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AJXZ@1@PEBV21@0PEAV21@@Z @ 0x18011FEB0 (--$_Ucopy@PEBV-$function@$$A6AJXZ@std@@@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$funct.c)
 *     ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ @ 0x180120098 (--1-$_Uninitialized_backout_al@PEAV-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@st.c)
 *     ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x180120180 (-_Tidy@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@AEAAXX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::function<long (void)>>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 )
      {
        LOBYTE(a2) = v4 != v3;
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
        *(_QWORD *)(v3 + 56) = 0LL;
      }
      v3 += 64LL;
    }
    while ( v3 != v2 );
  }
  return result;
}
