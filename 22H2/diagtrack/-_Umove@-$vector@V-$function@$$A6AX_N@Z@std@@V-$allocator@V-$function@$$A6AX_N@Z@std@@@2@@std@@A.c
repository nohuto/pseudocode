/*
 * XREFs of ?_Umove@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AX_N@Z@2@PEAV32@00@Z @ 0x180182F30
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z @ 0x18017EC44 (--$_Emplace_reallocate@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$a.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800F2D9C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::function<void (bool)>>::_Umove(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  for ( i = a2; i != a3; i += 64LL )
  {
    *(_QWORD *)(a4 + 56) = 0LL;
    v7 = *(_QWORD *)(i + 56);
    if ( v7 )
    {
      if ( v7 == i )
      {
        *(_QWORD *)(a4 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a4);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(i, v8);
      }
      else
      {
        *(_QWORD *)(a4 + 56) = v7;
        *(_QWORD *)(i + 56) = 0LL;
      }
    }
    a4 += 64LL;
  }
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(a4, a4);
  return a4;
}
