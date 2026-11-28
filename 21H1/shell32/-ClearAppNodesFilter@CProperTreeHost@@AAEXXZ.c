/*
 * XREFs of ?ClearAppNodesFilter@CProperTreeHost@@AAEXXZ @ 0x69BF4A68
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AAEXPBG@Z @ 0x69BF4AFB (-FilterAppNodes@CProperTreeHost@@AAEXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProperTreeHost::ClearAppNodesFilter(CProperTreeHost *this)
{
  int v2; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *); // ecx
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  unsigned int v5; // [esp+4h] [ebp-Ch]
  _BYTE v6[4]; // [esp+8h] [ebp-8h] BYREF

  v5 = 0;
  if ( *((_DWORD *)this + 89) )
  {
    v2 = 0;
    do
    {
      v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *))(**((_DWORD **)this + 64) + 48);
      if ( v3(v3, *((_DWORD *)this + 64), *(_DWORD *)(v2 + *((_DWORD *)this + 88)), 0, v6) < 0 )
      {
        v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 64) + 24);
        v4(v4, *((_DWORD *)this + 64), *(_DWORD *)(v2 + *((_DWORD *)this + 88)), 0, 0, 0);
      }
      v2 += 20;
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 89) );
  }
}
