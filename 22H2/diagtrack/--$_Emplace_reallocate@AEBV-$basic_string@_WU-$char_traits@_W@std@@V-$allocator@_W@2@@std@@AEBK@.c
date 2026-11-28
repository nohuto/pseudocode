/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18004D1A0
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18001C31C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18001DA08 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18004D3C8 (--$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXboxUser@Diagno.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        char **a1,
        char *a2,
        __int64 a3,
        int *a4)
{
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // rdi
  char *v14; // r15
  int v15; // r13d
  __int64 v16; // rcx
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  unsigned __int64 v24; // [rsp+88h] [rbp+10h]

  v7 = (a2 - *a1) / 40;
  v8 = (a1[1] - *a1) / 40;
  if ( v8 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 40;
  if ( v10 > 0x666666666666666LL - (v10 >> 1) )
  {
    v11 = v9;
  }
  else
  {
    v11 = (v10 >> 1) + v10;
    if ( v11 < v9 )
      v11 = v9;
  }
  v24 = v11;
  v22 = 40 * v11;
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v23 = 5 * v7;
  v14 = &v13[40 * v7];
  v15 = *a4;
  try
  {
    std::wstring::wstring(v14);
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v16, v14 + 40, v14 + 40);
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * v24));
    throw;
  }
  *((_DWORD *)v14 + 8) = v15;
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
      v19,
      a2,
      v13);
    v18 = v14 + 40;
    v17 = a1[1];
    v19 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
    v19,
    v17,
    v18);
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v20, *a1, a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  }
  *a1 = v13;
  a1[1] = &v13[40 * v9];
  a1[2] = &v13[v22];
  return (__int64)&(*a1)[8 * v23];
}
