/*
 * XREFs of ??_EMiracastConnection@@UAEPAXI@Z @ 0x10370FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnection@@UAE@XZ @ 0x10370E76 (--1MiracastConnection@@UAE@XZ.c)
 */

MiracastConnection *__thiscall MiracastConnection::`vector deleting destructor'(MiracastConnection *this, char a2)
{
  MiracastConnection::~MiracastConnection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
