/*
 * XREFs of ??0Metadata@bond@@QAE@$$QAU01@@Z @ 0x103F3055
 * Callers:
 *     ??0StructDef@bond@@QAE@$$QAU01@@Z @ 0x103F37B2 (--0StructDef@bond@@QAE@$$QAU01@@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@2@XZ @ 0x100C89B3 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@$$QAV01@@Z @ 0x1024BDC7 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0Variant@bond@@QAE@$$QAU01@@Z @ 0x103F30C7 (--0Variant@bond@@QAE@$$QAU01@@Z.c)
 */

_DWORD *__thiscall bond::Metadata::Metadata(_DWORD *this, char *Src)
{
  _DWORD *v3; // eax
  int v4; // ecx

  std::string::string(this, Src);
  std::string::string(this + 6, Src + 24);
  this[12] = 0;
  this[13] = 0;
  v3 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  this[12] = v3;
  this[12] = *((_DWORD *)Src + 12);
  *((_DWORD *)Src + 12) = v3;
  v4 = this[13];
  this[13] = *((_DWORD *)Src + 13);
  *((_DWORD *)Src + 13) = v4;
  this[14] = *((_DWORD *)Src + 14);
  bond::Variant::Variant(Src + 64);
  return this;
}
