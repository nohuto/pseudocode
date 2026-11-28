/*
 * XREFs of ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IAEHW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA125B
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CManageLibraryLocationBase::_HasDefaultSaveInView(int this, int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, LPVOID *, _BYTE *); // ecx
  int v7; // [esp-8h] [ebp-34h]
  int v8; // [esp+Ch] [ebp-20h]
  unsigned int v9; // [esp+10h] [ebp-1Ch]
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  _BYTE v12[4]; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int v13; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+24h] [ebp-8h] BYREF

  v2 = 0;
  v3 = 0;
  v9 = 0;
  v7 = *(_DWORD *)(this + 316);
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v7 + 60))(
         *(_DWORD *)(*(_DWORD *)v7 + 60),
         v7,
         &v14);
  while ( v4 >= 0 && !v2 && v3 < v14 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LPVOID *, _BYTE *))(**(_DWORD **)(this + 316) + 48);
    v4 = v5(v5, *(_DWORD *)(this + 316), v3, &pv, v12);
    v8 = v4;
    if ( v4 >= 0 )
    {
      if ( (**(int (__thiscall ***)(int, LPVOID, unsigned int *))(this + 12))(this + 12, pv, &v13) >= 0 )
      {
        LOBYTE(v2) = a2 == 1;
        v2 = v13 & (v2 + 1);
      }
      CoTaskMemFree(pv);
      v3 = v9;
      v4 = v8;
    }
    v9 = ++v3;
  }
  return v2;
}
