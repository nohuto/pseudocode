/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z @ 0x18017E5E4
 * Callers:
 *     ?RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x180181F14 (-RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800F263C (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800F2BAC (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ?_Umove@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AX_N@Z@2@PEAV32@00@Z @ 0x1801828D0 (-_Umove@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@std@@A.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::vector<std::function<void (bool)>>::_Emplace_reallocate<std::function<void (bool)> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r13
  __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  char *v12; // r15
  unsigned __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rsi
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+98h] [rbp+10h]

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
  v11 = v10 << 6;
  if ( v10 > 0x3FFFFFFFFFFFFFFLL )
    v11 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v5 & 0xFFFFFFFFFFFFFFC0uLL;
  v20 = (__int64)&v12[v13 + 64];
  try
  {
    std::function<void (bool)>::function<void (bool)>((__int64)&v12[v13], a3);
    v19 = (__int64)&v12[v13];
    v14 = a1[1];
    v18 = v14;
    v15 = *a1;
    if ( a2 == v14 )
    {
      v16 = (__int64)v12;
      while ( v15 != v14 )
      {
        std::function<void (bool)>::function<void (bool)>(v16, v15);
        v16 += 64LL;
        v15 += 64LL;
        v14 = v18;
      }
      std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v16, v16);
    }
    else
    {
      std::vector<std::function<void (bool)>>::_Umove(a1, *a1, a2, v12);
      v19 = (__int64)v12;
      std::vector<std::function<void (bool)>>::_Umove(a1, a2, a1[1], v20);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v19, v20);
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(v10 << 6));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[64 * v7];
  a1[2] = (__int64)&v12[64 * v10];
  return v13 + *a1;
}
