/*
 * XREFs of ??_ECWindowData@AsyncWindowOperation@Internal@Windows@@EAEPAXI@Z @ 0x103B0400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowData@AsyncWindowOperation@Internal@Windows@@EAE@XZ @ 0x103AFED9 (--1CWindowData@AsyncWindowOperation@Internal@Windows@@EAE@XZ.c)
 */

Windows::Internal::AsyncWindowOperation::CWindowData *__thiscall Windows::Internal::AsyncWindowOperation::CWindowData::`vector deleting destructor'(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::CWindowData::~CWindowData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
