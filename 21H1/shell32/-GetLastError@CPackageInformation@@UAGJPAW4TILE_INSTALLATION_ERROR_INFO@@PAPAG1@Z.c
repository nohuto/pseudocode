/*
 * XREFs of ?GetLastError@CPackageInformation@@UAGJPAW4TILE_INSTALLATION_ERROR_INFO@@PAPAG1@Z @ 0x69BE4D50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPackageInformation::GetLastError(
        CPackageInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int result; // eax
  bool v5; // zf
  unsigned int v6; // ecx
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, unsigned int *, unsigned int *); // edi
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, unsigned int *); // edi
  unsigned int *v11; // eax
  unsigned __int16 *v12; // ecx
  const WCHAR *v13; // edx
  __int16 *v14; // ecx
  __int16 v15; // ax
  const WCHAR *v16; // edx
  _WORD *v17; // ecx
  int v19; // [esp+1Ch] [ebp-28h]
  unsigned int v20; // [esp+20h] [ebp-24h]
  unsigned int v21; // [esp+24h] [ebp-20h] BYREF
  int v22; // [esp+28h] [ebp-1Ch]
  int v23; // [esp+2Ch] [ebp-18h]
  unsigned int v24[4]; // [esp+30h] [ebp-14h] BYREF
  int v25; // [esp+40h] [ebp-4h]

  *(_DWORD *)a2 = *((_DWORD *)this + 34);
  result = 0;
  *a3 = 0;
  *a4 = 0;
  v5 = *((_DWORD *)this + 34) == 12;
  v24[0] = 0;
  v19 = 0;
  if ( v5 )
  {
    v6 = 0;
    v20 = 0;
    if ( *((_DWORD *)this + 5) )
    {
      while ( 1 )
      {
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v25 = 0;
        v7 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v6);
        v8 = *(int (__thiscall **)(_DWORD, int, unsigned int *, unsigned int *))(*(_DWORD *)v7 + 64);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        v22 = -1;
        v23 = -1;
        if ( v8(v8, v7, v24, &v21) >= 0 && v24[0] && v24[0] != 12 )
          break;
        v25 = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        v25 = -1;
        v6 = v20 + 1;
        v20 = v6;
        if ( v6 >= *((_DWORD *)this + 5) )
          return v19;
      }
      v9 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v20);
      v10 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v9 + 40);
      if ( v21 )
      {
        v11 = (unsigned int *)a4;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        v22 = -1;
        v11 = &v21;
        v23 = -1;
      }
      v19 = v10(v10, v9, v11);
      if ( v19 >= 0 )
      {
        *(_DWORD *)a2 = v24[0];
        v12 = (unsigned __int16 *)v21;
        v21 = 0;
        v23 = 0;
        v22 = 0;
        *a3 = v12;
      }
      v25 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      return v19;
    }
  }
  else
  {
    v13 = (const WCHAR *)*((_DWORD *)this + 35);
    if ( v13 )
    {
      v14 = (__int16 *)*((_DWORD *)this + 35);
      do
        v15 = *v14++;
      while ( v15 != LOWORD(v24[0]) );
      result = _AllocStringWorker<CTCoAllocPolicy>(
                 v13,
                 ((char *)v14 - (char *)(v13 + 1)) >> 1,
                 ((char *)v14 - (char *)(v13 + 1)) >> 1,
                 (char **)a3);
      if ( result >= 0 )
      {
        v16 = (const WCHAR *)*((_DWORD *)this + 38);
        if ( v16 )
        {
          v17 = (_WORD *)*((_DWORD *)this + 38);
          while ( *v17++ )
            ;
          return _AllocStringWorker<CTCoAllocPolicy>(v16, v17 - (v16 + 1), v17 - (v16 + 1), (char **)a4);
        }
      }
    }
  }
  return result;
}
