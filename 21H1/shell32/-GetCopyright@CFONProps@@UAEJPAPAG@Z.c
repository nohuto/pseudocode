/*
 * XREFs of ?GetCopyright@CFONProps@@UAEJPAPAG@Z @ 0x69BBBC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CFONProps::GetCopyright(const OLECHAR *this, unsigned __int16 **a2)
{
  return SHSysAllocString(this + 36, a2);
}
