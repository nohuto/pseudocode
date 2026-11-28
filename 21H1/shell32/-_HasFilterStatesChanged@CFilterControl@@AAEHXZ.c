/*
 * XREFs of ?_HasFilterStatesChanged@CFilterControl@@AAEHXZ @ 0x69A542BD
 * Callers:
 *     ?OnDestroy@CFilterControl@@UAGJXZ @ 0x69A53000 (-OnDestroy@CFilterControl@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFilterControl::_HasFilterStatesChanged(CFilterControl *this)
{
  int v1; // ebx
  int v2; // edx
  unsigned int v3; // edi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  int v7; // [esp+4h] [ebp-1Ch]
  void *v9; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v10; // [esp+10h] [ebp-10h] BYREF
  unsigned int v11; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v12; // [esp+18h] [ebp-8h] BYREF

  v1 = 0;
  v2 = *((_DWORD *)this + 24);
  if ( v2 )
  {
    v3 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           &v12);
    while ( v4 >= 0 && !v1 && v3 < v12 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 24) + 16);
      v4 = v5(v5, *((_DWORD *)this + 24), v3, &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &v9);
      v7 = v4;
      if ( v4 >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 20))(
          *(_DWORD *)(*(_DWORD *)v9 + 20),
          v9,
          &v11);
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 24))(
          *(_DWORD *)(*(_DWORD *)v9 + 24),
          v9,
          &v10);
        LOBYTE(v1) = v11 != v10;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        v4 = v7;
      }
      ++v3;
    }
  }
  return v1;
}
