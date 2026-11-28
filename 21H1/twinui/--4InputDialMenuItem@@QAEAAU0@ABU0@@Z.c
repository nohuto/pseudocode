/*
 * XREFs of ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE-AV-$_Ve.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029908C (--4-$vector@EV-$allocator@E@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4InputDialToolInfo@@QAEAAU0@ABU0@@Z @ 0x10299579 (--4InputDialToolInfo@@QAEAAU0@ABU0@@Z.c)
 */

int __thiscall InputDialMenuItem::operator=(int this, int a2)
{
  InputDialToolInfo::operator=(a2);
  std::vector<unsigned char>::operator=(this + 52, this, (const void **)(a2 + 52));
  *(_DWORD *)(this + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(this + 68) = *(_DWORD *)(a2 + 68);
  if ( this + 72 != a2 + 72 )
    std::wstring::assign((void **)(this + 72), (void **)(a2 + 72), 0, 0xFFFFFFFF);
  if ( this + 96 != a2 + 96 )
    std::wstring::assign((void **)(this + 96), (void **)(a2 + 96), 0, 0xFFFFFFFF);
  return this;
}
