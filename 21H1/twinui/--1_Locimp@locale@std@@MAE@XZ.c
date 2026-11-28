/*
 * XREFs of ??1_Locimp@locale@std@@MAE@XZ @ 0x1012707A
 * Callers:
 *     ??_G_Locimp@locale@std@@MAEPAXI@Z @ 0x10127100 (--_G_Locimp@locale@std@@MAEPAXI@Z.c)
 * Callees:
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPAV123@@Z @ 0x101271E5 (-_Locimp_dtor@_Locimp@locale@std@@CAXPAV123@@Z.c)
 */

void __thiscall std::locale::_Locimp::~_Locimp(void **this)
{
  *this = &std::locale::_Locimp::`vftable';
  std::locale::_Locimp::_Locimp_dtor((struct std::locale::_Locimp *)this);
  if ( this[6] )
    _free(this[6]);
  this[6] = 0;
  *this = &std::_Facet_base::`vftable';
}
