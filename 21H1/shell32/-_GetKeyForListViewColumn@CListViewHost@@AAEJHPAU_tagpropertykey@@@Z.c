/*
 * XREFs of ?_GetKeyForListViewColumn@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C04F70
 * Callers:
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CListViewHost::_GetKeyForListViewColumn(
        CListViewHost *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int v4; // ecx
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, struct _tagpropertykey *); // ecx
  size_t v7; // [esp-4h] [ebp-40h]
  _DWORD v8[11]; // [esp+Ch] [ebp-30h] BYREF

  LODWORD(v7) = 44;
  memset(v8, 0, v7);
  v4 = *((_DWORD *)this + 128);
  v8[0] = 8;
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD *))(*(_DWORD *)v4 + 244))(
             *(_DWORD *)(*(_DWORD *)v4 + 244),
             v4,
             a2,
             v8);
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, struct _tagpropertykey *))(**((_DWORD **)this + 156) + 104);
    return v6(v6, *((_DWORD *)this + 156), 0, v8[5], a3);
  }
  return result;
}
