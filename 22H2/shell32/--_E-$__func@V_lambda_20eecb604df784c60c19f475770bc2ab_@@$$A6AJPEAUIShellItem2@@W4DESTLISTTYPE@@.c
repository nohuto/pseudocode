/*
 * XREFs of ??_E?$__func@V_lambda_20eecb604df784c60c19f475770bc2ab_@@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1804DFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_20eecb604df784c60c19f475770bc2ab_,long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
