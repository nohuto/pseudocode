/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QAEAAV01@ABH@Z @ 0x1029905C
 * Callers:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YG?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x10296FBB (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 */

int **__thiscall std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
        int **this,
        _DWORD *a2)
{
  std::basic_ostream<unsigned short>::operator<<(*a2);
  if ( *this )
    std::operator<<<unsigned short,std::char_traits<unsigned short>>(this[1], *this);
  return this;
}
