/*
 * XREFs of ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802782BC
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F060 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::UserIdentityCache *__fastcall Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache(
        Microsoft::Diagnostics::UserIdentityCache *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  std::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x400uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 10) = v2;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 12) = v3;
  v5 = *(_OWORD *)&off_1802EBDB0;
  *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  *((_BYTE *)this + 113) = 0;
  return this;
}
