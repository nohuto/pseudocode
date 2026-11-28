/*
 * XREFs of ?GetUnsupportedPropFromLibrary@@YG?AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z @ 0x69AAFC77
 * Callers:
 *     ?IsBasicLibrary@@YGHPAUIShellItem@@@Z @ 0x69AAFED8 (-IsBasicLibrary@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z @ 0x69AB009D (-IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z.c)
 */

int __thiscall GetUnsupportedPropFromLibrary(void *this)
{
  int v1; // edi
  int (__thiscall *v2)(_DWORD, void *, unsigned int *); // ecx
  int v3; // ebx
  unsigned int i; // ebx
  struct ILocationDescription *v7; // [esp+Ch] [ebp-20h]
  int StackCookie; // [esp+18h] [ebp-14h]
  void *v10; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+24h] [ebp-8h] BYREF

  v1 = 0;
  v2 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 52);
  v3 = 1;
  v11 = 0;
  if ( v2(v2, this, &v11) >= 0 && v11 )
  {
    StackCookie = 0;
    for ( i = 0; i < v11; ++i )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)this + 56))(
             *(_DWORD *)(*(_DWORD *)this + 56),
             this,
             i,
             &v10) >= 0 )
      {
        if ( !IsLibraryLocationOwnedByAnotherMachine(v10) )
        {
          if ( IsUnsupportedLocation(v7) )
            ++v1;
          ++StackCookie;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    if ( v1 == StackCookie )
      return 3;
    else
      return (v1 != 0) + 1;
  }
  return v3;
}
