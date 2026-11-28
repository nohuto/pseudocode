/*
 * XREFs of ?DWORDFromBigEndianStr@@YGKPBE@Z @ 0x69CF65FE
 * Callers:
 *     ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE (-ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall DWORDFromBigEndianStr(unsigned __int8 *this)
{
  return this[3] + ((this[2] + ((this[1] + (*this << 8)) << 8)) << 8);
}
