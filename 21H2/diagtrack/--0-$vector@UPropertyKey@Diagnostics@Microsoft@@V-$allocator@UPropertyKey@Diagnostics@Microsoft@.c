/*
 * XREFs of ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180205010
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18004E54C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004F104 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x180204F00 (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18001C564 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x180106314 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=2
char **__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(
        char **a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  char *v7; // rdi
  __int64 v8; // rbp
  __int64 i; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = v4 - *a2;
    v6 = v5 / 40;
    v7 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v5, v5 / 40);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = &v7[40 * v6];
    v8 = a2[1];
    for ( i = *a2; i != v8; i += 40LL )
    {
      std::wstring::wstring((__int64)v7, i);
      *((_QWORD *)v7 + 4) = *(_QWORD *)(i + 32);
      v7 += 40;
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v7, v7);
    a1[1] = v7;
  }
  return a1;
}
