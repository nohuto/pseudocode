/*
 * XREFs of ?_RealizeCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AAA7F7
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPCSettingsEnum::_RealizeCollection(CPCSettingsEnum *this)
{
  CPCSettingsEnum *v1; // edi
  int result; // eax
  unsigned int v3; // ecx
  int v4; // ebx
  int v5; // ebx
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, unsigned int, int, GUID *, void **); // edi
  int v8; // eax
  int v9; // esi
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int *); // ecx
  int v11; // [esp-8h] [ebp-40h]
  int v12; // [esp+10h] [ebp-28h]
  unsigned int v13; // [esp+14h] [ebp-24h]
  int v14; // [esp+18h] [ebp-20h]
  unsigned int v16; // [esp+20h] [ebp-18h] BYREF
  void *v17[4]; // [esp+24h] [ebp-14h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v1 = this;
  v11 = *((_DWORD *)this + 13);
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v11 + 24))(
             *(_DWORD *)(*(_DWORD *)v11 + 24),
             v11,
             &v16);
  v14 = result;
  if ( result >= 0 )
  {
    v3 = v16;
    v4 = 0;
    do
    {
      v13 = v3;
      v12 = v4 + 1;
      v5 = 0;
      do
      {
        v17[0] = 0;
        v18 = 0;
        v6 = *((_DWORD *)v1 + 13);
        v7 = *(int (__thiscall **)(_DWORD, int, unsigned int, int, GUID *, void **))(*(_DWORD *)v6 + 28);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v17);
        v8 = v7(v7, v6, v13, v5, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v17);
        v1 = this;
        v9 = v8;
        if ( v8 >= 0 )
          v9 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v17[0] + 32))(
                 *(_DWORD *)(*(_DWORD *)v17[0] + 32),
                 v17[0],
                 0,
                 this != 0 ? (char *)this + 4 : 0);
        v18 = -1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v17);
        ++v5;
      }
      while ( v9 >= 0 );
      v4 = v12;
      if ( v9 == -2147217663 )
      {
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 13) + 24);
        result = v10(v10, *((_DWORD *)this + 13), &v16);
        v14 = result;
      }
      else
      {
        result = v14;
      }
      if ( result < 0 )
        break;
      v3 = v16;
      if ( v13 == v16 )
        break;
    }
    while ( v12 < 5 );
  }
  return result;
}
