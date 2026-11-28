/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800E2DF8
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@2@@Z @ 0x1800E38C8 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chang.c)
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@2@@Z @ 0x1800E39C4 (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chan.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9398 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?_Xlen@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@IEBAXXZ @ 0x1800E30CC (-_Xlen@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeRea.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  char *v6; // rax
  char *v7; // r14
  __int64 v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  const void *v11; // rdx
  char *v12; // rcx
  char *v13; // rax
  char *v14; // rcx
  size_t v15; // r8
  size_t v16; // rbx
  char *v17; // rax
  void *v18; // rcx

  v1 = a1[2];
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 != v1 && v3 >= 8 )
      break;
    if ( 0x666666666666666LL - v3 < v3 )
      std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::_Xlen();
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3), (v7 = v6) == 0LL) )
    std::_Xbad_alloc();
  v8 = 8 * v5;
  v9 = (8LL * a1[2] - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v9);
  v11 = (const void *)a1[1];
  v12 = &v10[v9];
  if ( v5 > v4 )
  {
    memmove_0(v12, v11, 8 * v4);
    v16 = (v8 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL;
    v17 = (char *)memmove_0(v7, (const void *)(8 * v4 + a1[1]), v16);
    v15 = 8 * v4;
    v14 = &v17[v16];
    goto LABEL_15;
  }
  v13 = (char *)memmove_0(v12, v11, 8 * v5) + v8;
  if ( v4 != v5 )
    memset_0(v13, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v14 = v7;
    v15 = 8 * v5;
LABEL_15:
    memset_0(v14, 0, v15);
  }
  v18 = (void *)a1[1];
  if ( v18 )
    operator delete(v18);
  a1[2] += v4;
  a1[1] = v7;
}
