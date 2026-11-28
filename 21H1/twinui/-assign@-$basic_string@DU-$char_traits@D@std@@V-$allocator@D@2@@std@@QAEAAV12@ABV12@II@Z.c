/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C847D (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ??$_Buynode@AAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@1@AAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x100C8525 (--$_Buynode@AAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@PBDI@Z.c)
 *     ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66 (--4Metadata@bond@@QAEAAU01@ABU01@@Z.c)
 *     ??4Variant@bond@@QAEAAU01@ABU01@@Z @ 0x103F3CBA (--4Variant@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXII@Z @ 0x100C88E6 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXII@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@I@Z @ 0x101C8C03 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@I@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@II@Z @ 0x101C8C25 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@II@Z.c)
 */

_DWORD *__thiscall std::string::assign(_DWORD *this, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // eax
  _DWORD *v5; // ebx
  unsigned int v7; // edi
  unsigned int v8; // edi
  _DWORD *v9; // ecx
  _DWORD *v10; // eax
  size_t v12; // [esp-4h] [ebp-10h]

  v4 = a3;
  v5 = a2;
  v7 = a2[4];
  if ( v7 < a3 )
    std::wstring::_Xran();
  v8 = v7 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    std::string::erase(v8 + a3);
    std::string::erase(0, a3);
    return this;
  }
  if ( v8 == -1 )
    std::wstring::_Xlen(this);
  if ( this[5] < v8 )
  {
    std::string::_Copy(v8, this[4]);
    goto LABEL_17;
  }
  if ( !v8 )
  {
    std::string::_Eos(0);
LABEL_17:
    v4 = a3;
    if ( !v8 )
      return this;
  }
  if ( a2[5] >= 0x10u )
    v5 = (_DWORD *)*a2;
  if ( this[5] >= 0x10u )
    v9 = (_DWORD *)*this;
  else
    v9 = this;
  LODWORD(v12) = v8;
  memcpy(v9, (char *)v5 + v4, v12);
  this[4] = v8;
  if ( this[5] >= 0x10u )
    v10 = (_DWORD *)*this;
  else
    v10 = this;
  *((_BYTE *)v10 + v8) = 0;
  return this;
}
