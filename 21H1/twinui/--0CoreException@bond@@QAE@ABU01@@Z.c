/*
 * XREFs of ??0CoreException@bond@@QAE@ABU01@@Z @ 0x10297CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QAE@ABV01@@Z @ 0x10297D00 (--0Exception@bond@@QAE@ABV01@@Z.c)
 */

bond::CoreException *__thiscall bond::CoreException::CoreException(
        bond::CoreException *this,
        const struct bond::CoreException *a2)
{
  bond::Exception::Exception(this, a2);
  *(_DWORD *)this = &bond::StreamException::`vftable';
  return this;
}
