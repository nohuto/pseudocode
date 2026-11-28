/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180035524
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x1800203EC (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x180219B38 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18003423C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, char *a2, _QWORD *a3)
{
  unsigned __int64 v3; // r9
  char *v5; // r8
  _QWORD *v7; // rax

  v3 = *((_QWORD *)a2 + 2);
  v5 = a2;
  if ( a3[2] <= *((_QWORD *)a2 + 3) - v3 || a3[3] - a3[2] < v3 )
  {
    v7 = (_QWORD *)std::wstring::append(a2, a3);
  }
  else
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v5 = *(char **)a2;
    v7 = std::wstring::insert(a3, (__int64)a2, v5, v3);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v7;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = 7LL;
  *(_WORD *)v7 = 0;
  return a1;
}
