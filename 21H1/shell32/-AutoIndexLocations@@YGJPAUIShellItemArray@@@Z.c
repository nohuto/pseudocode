/*
 * XREFs of ?AutoIndexLocations@@YGJPAUIShellItemArray@@@Z @ 0x69CA3D3A
 * Callers:
 *     ?AutoIndexLocation@@YGJPAUIShellItem@@@Z @ 0x69CA3CE4 (-AutoIndexLocation@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27 (-CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 */

HRESULT __thiscall AutoIndexLocations(void *this)
{
  HRESULT v1; // edi
  int v2; // ebx
  unsigned int v3; // ecx
  int v6; // [esp+Ch] [ebp-14h]
  LPVOID ppv; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+18h] [ebp-8h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 28))(
         *(_DWORD *)(*(_DWORD *)this + 28),
         this,
         &v9);
  if ( v1 >= 0 )
  {
    v2 = 0;
    v1 = CoCreateInstance(&CLSID_IndexerTasks, 0, 3u, &_GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, &ppv);
    if ( v1 >= 0 )
    {
      v3 = 0;
      v6 = 0;
      do
      {
        if ( v3 >= v9 )
          break;
        v1 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)this + 32))(
               *(_DWORD *)(*(_DWORD *)this + 32),
               this,
               v3,
               &v8);
        if ( v1 >= 0 )
        {
          if ( CanIndexLocation((int)v8, 0) )
          {
            v1 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   v8,
                   1);
            if ( v1 >= 0 )
              v2 = 1;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        v3 = ++v6;
      }
      while ( v1 >= 0 );
      if ( v1 >= 0 && v2 )
        v1 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 24))(*(_DWORD *)(*(_DWORD *)ppv + 24), ppv);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v1;
}
