/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180275408
 * Callers:
 *     _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800C7D60 (_lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator().c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x180272A80 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     DumpSettingsDataIfEnabled @ 0x180276930 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18020BC4C (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x180275BDC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 */

__int64 __fastcall std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
        __int64 a1,
        unsigned int *a2)
{
  std::basic_ostream<unsigned short>::operator<<(*(_QWORD *)(a1 + 8), *a2);
  if ( *(_QWORD *)a1 )
    std::operator<<<unsigned short,std::char_traits<unsigned short>>(*(__int64 **)(a1 + 8), *(_WORD **)a1);
  return a1;
}
