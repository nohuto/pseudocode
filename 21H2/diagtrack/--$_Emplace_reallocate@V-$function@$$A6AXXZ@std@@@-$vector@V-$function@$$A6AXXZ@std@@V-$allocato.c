/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1800F2D14
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F269C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800F2BAC (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x1800F2E90 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Umove_if_noexcept@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@00@Z @ 0x1800F2EB8 (-_Umove_if_noexcept@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2.c)
 *     ?_Umove@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@2@PEAV32@00@Z @ 0x1800F2F20 (-_Umove@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@AEAAP.c)
 */

unsigned __int64 __fastcall std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  size_t v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  unsigned __int64 v14; // r14
  char *v15; // r13
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+20h] [rbp-48h]
  _QWORD *v22; // [rsp+28h] [rbp-40h]
  char *v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+28h] [rbp-40h]
  __int64 v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]
  unsigned __int64 v28; // [rsp+88h] [rbp+20h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) >> 6;
  v9 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v26 = v10;
  v11 = v10 << 6;
  v28 = v10 << 6;
  if ( v10 > 0x3FFFFFFFFFFFFFFLL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  try
  {
    v13 = v12;
    v22 = v12;
    v14 = v5 & 0xFFFFFFFFFFFFFFC0uLL;
    v15 = (char *)v12 + v14;
    v16 = (__int64)v12 + v14 + 64;
    std::function<void (void)>::function<void (void)>((char *)v12 + v14, a3);
    v25 = (__int64)v15;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      std::vector<std::function<void (void)>>::_Umove_if_noexcept(a1, v18, v17, v13, v16, v22);
    }
    else
    {
      std::vector<std::function<void (void)>>::_Umove(a1, v18, a2, v13, v16, v22);
      v25 = (__int64)v13;
      std::vector<std::function<void (void)>>::_Umove(a1, a2, a1[1], v16, v21, v24);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v25, v20);
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(v26 << 6));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[8 * v7];
  a1[2] = (__int64)v13 + v28;
  return v14 + *a1;
}
