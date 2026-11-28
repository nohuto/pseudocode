/*
 * XREFs of ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UAGJPAH@Z @ 0x69BDC420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CLinguisticAlternativeGenerator::HostControlHasFocus(CLinguisticAlternativeGenerator *this, int *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, void **); // ecx
  int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, void **); // ecx
  void *v5; // ecx
  void *v6; // ecx
  void *v8; // [esp+14h] [ebp-18h] BYREF
  void *v9; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v8 = 0;
  *a2 = 0;
  v10 = 0;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 5) + 28);
  v3 = v2(v2, *((_DWORD *)this + 5), &v8);
  if ( !v3 )
  {
    v9 = 0;
    LOBYTE(v10) = 1;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 10) + 64);
    v3 = v4(v4, *((_DWORD *)this + 10), &v9);
    if ( v3 >= 0 && SHIsSameObject((_DWORD **)v8, (_DWORD **)v9) )
    {
      if ( *((_DWORD *)this + 16) )
        *a2 = *((_DWORD *)this + 16) == 1;
      else
        *a2 = 1;
    }
    LOBYTE(v10) = 0;
    v5 = v9;
    if ( v9 )
    {
      v9 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  v10 = -1;
  v6 = v8;
  if ( v8 )
  {
    v8 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
