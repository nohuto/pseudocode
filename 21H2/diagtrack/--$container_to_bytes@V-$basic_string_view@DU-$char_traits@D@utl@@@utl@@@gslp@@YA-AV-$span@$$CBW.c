/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18023D8BC
 * Callers:
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023E214 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004CF1C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800D2890 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??$as_bytes@$$CBD$0?0@gsl@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@$$CBD$0?0@0@@Z @ 0x180112880 (--$as_bytes@$$CBD$0-0@gsl@@YA-AV-$span@$$CBW4byte@gsl@@$0-0@0@V-$span@$$CBD$0-0@0@@Z.c)
 */

__int64 *__fastcall gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = gsl::narrow<__int64,unsigned __int64>(a2[1], (__int64)a2, a3);
  v6 = *a2;
  gsl::details::extent_type<-1>::extent_type<-1>(v12, v5, v7);
  if ( v12[0] < 0 || !v6 && v12[0] )
  {
    _o_terminate(v9, v8, v10);
    __debugbreak();
    JUMPOUT(0x18023D92CLL);
  }
  v12[1] = v6;
  gsl::as_bytes<char const,-1>(a1, v12);
  return a1;
}
