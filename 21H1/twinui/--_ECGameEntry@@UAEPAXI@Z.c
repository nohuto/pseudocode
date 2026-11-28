/*
 * XREFs of ??_ECGameEntry@@UAEPAXI@Z @ 0x100B2CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CGameEntry *__thiscall CGameEntry::`vector deleting destructor'(CGameEntry *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &CGameEntry::`vftable';
  operator delete[](v4);
  operator delete[](*((void **)this + 11));
  operator delete[](*((void **)this + 10));
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
