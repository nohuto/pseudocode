/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QAEJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x100EFD6D
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QAEJXZ @ 0x100EFCA1 (-Init@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall AppCustomizedMenuMap::Initialize(_DWORD *this, int a2, std::_Ref_count_base *a3)
{
  std::_Ref_count_base *v4; // ecx
  int v5; // eax

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)a3 + 1);
  v4 = (std::_Ref_count_base *)this[38];
  this[38] = a3;
  this[37] = a2;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( !this[33] )
  {
    v5 = std::char_traits<unsigned short>::length(L"Microsoft.Windows.Explorer");
    std::wstring::assign(L"Microsoft.Windows.Explorer", v5);
  }
  if ( a3 )
    std::_Ref_count_base::_Decref(a3);
  return 0;
}
