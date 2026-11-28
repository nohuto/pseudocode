/*
 * XREFs of ??_EApplicationViewFilteredCollection@@UAEPAXI@Z @ 0x1038DA80
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewFilteredCollection@@UAE@XZ @ 0x1038D8C8 (--1ApplicationViewFilteredCollection@@UAE@XZ.c)
 */

ApplicationViewFilteredCollection *__thiscall ApplicationViewFilteredCollection::`vector deleting destructor'(
        ApplicationViewFilteredCollection *this,
        char a2)
{
  ApplicationViewFilteredCollection::~ApplicationViewFilteredCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
