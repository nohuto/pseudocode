/*
 * XREFs of ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x180120180
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@@std@@QEAA@XZ @ 0x180120078 (--1-$_Tidy_guard@V-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@.c)
 *     ??1?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ @ 0x1801200AC (--1-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@0AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x18011FE5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV-$function@$$A6AJXZ@.c)
 */

void __fastcall std::vector<std::function<long (void)>>::_Tidy(__int64 *a1)
{
  void *v1; // rdi

  v1 = (void *)*a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::function<long (void)>>>(*a1, a1[1]);
    std::_Deallocate<8,0>(v1, (struct std::nothrow_t *)((a1[2] - (_QWORD)v1) & 0xFFFFFFFFFFFFFFC0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
