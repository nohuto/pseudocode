/*
 * XREFs of ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YG?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x10296FBB
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QAEAAV01@ABH@Z @ 0x1029905C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QAEAAV01@ABH@Z.c)
 */

_DWORD *__thiscall std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // eax
  int v6; // esi
  int v8; // ecx
  _DWORD *result; // eax

  v5 = a4;
  v6 = a2;
  v8 = a5;
  if ( a2 != a3 )
  {
    do
    {
      std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v6);
      v6 += 4;
    }
    while ( v6 != a3 );
    v5 = a4;
    v8 = a5;
  }
  *this = v5;
  result = this;
  this[1] = v8;
  return result;
}
