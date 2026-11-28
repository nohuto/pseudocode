/*
 * XREFs of ??1?$_Yarn@D@std@@QAE@XZ @ 0x1024F6CD
 * Callers:
 *     ??0_Locinfo@std@@QAE@PBD@Z @ 0x1024F47C (--0_Locinfo@std@@QAE@PBD@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall std::_Yarn<char>::~_Yarn<char>(void **this)
{
  if ( *this )
    _free(*this);
  *this = 0;
}
