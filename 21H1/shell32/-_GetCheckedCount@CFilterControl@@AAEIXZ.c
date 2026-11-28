/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AAEIXZ @ 0x69A53DA1
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A (-_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  int v1; // edx
  int v2; // edi
  unsigned int v3; // eax
  unsigned int v4; // ebx
  CFilterControl *v6; // [esp+Ch] [ebp-14h]
  void *v7; // [esp+10h] [ebp-10h] BYREF
  unsigned int v8; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+18h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 24);
  v2 = 0;
  v6 = this;
  v3 = 0;
  v9 = 0;
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 12))(*(_DWORD *)(*(_DWORD *)v1 + 12), v1, &v9);
    v3 = v9;
    this = v6;
  }
  v4 = 0;
  if ( v3 )
  {
    do
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 24) + 16))(
             *(_DWORD *)(**((_DWORD **)this + 24) + 16),
             *((_DWORD *)this + 24),
             v4,
             &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v7) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 20))(
          *(_DWORD *)(*(_DWORD *)v7 + 20),
          v7,
          &v8);
        if ( (v8 & 2) != 0 )
          ++v2;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      this = v6;
      ++v4;
    }
    while ( v4 < v9 );
  }
  return v2;
}
