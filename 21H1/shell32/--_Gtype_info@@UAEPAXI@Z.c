/*
 * XREFs of ??_Gtype_info@@UAEPAXI@Z @ 0x6997C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAX@Z @ 0x69900440 (--3@YAXPAX@Z.c)
 */

type_info *__thiscall type_info::`scalar deleting destructor'(type_info *this, char a2)
{
  *(_DWORD *)this = &type_info::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
