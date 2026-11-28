/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AAEXPBG@Z @ 0x69BF4AFB
 * Callers:
 *     ?Invoke@CProperTreeHost@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698D98C0 (-Invoke@CProperTreeHost@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69A6DD9E (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AAEXXZ @ 0x69BF4A68 (-ClearAppNodesFilter@CProperTreeHost@@AAEXXZ.c)
 */

void __thiscall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, LPCWCH lpString2)
{
  const WCHAR *v2; // edx
  int v3; // eax
  int v5; // ebx
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // eax
  int *v9; // eax
  int v10; // ecx
  int v11; // esi
  void (__thiscall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  bool v13; // cf
  int v14; // [esp+8h] [ebp-14h]
  int v15; // [esp+Ch] [ebp-10h]
  char v16; // [esp+13h] [ebp-9h]
  _BYTE v17[4]; // [esp+14h] [ebp-8h] BYREF

  v2 = lpString2;
  v3 = 0;
  if ( *lpString2 )
  {
    v14 = 0;
    if ( *((_DWORD *)this + 89) )
    {
      v5 = 0;
      do
      {
        v6 = *((_DWORD *)this + 88);
        v7 = 0;
        v16 = 0;
        if ( *(_DWORD *)(v5 + v6 + 8) )
        {
          v15 = 0;
          while ( 1 )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   (const unsigned __int16 **)(v3 + *(_DWORD *)(v5 + v6 + 4)),
                   v2,
                   v3 + *(_DWORD *)(v5 + v6 + 4));
            v6 = *((_DWORD *)this + 88);
            if ( v8 == 2 )
              break;
            ++v7;
            v2 = lpString2;
            v3 = v15 + 12;
            v15 += 12;
            if ( v7 >= *(_DWORD *)(v5 + v6 + 8) )
              goto LABEL_11;
          }
          v16 = 1;
        }
LABEL_11:
        v9 = (int *)*((_DWORD *)this + 64);
        v10 = *(_DWORD *)(v5 + v6);
        v11 = *v9;
        if ( v16 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int *, int, _DWORD, _BYTE *))(v11 + 48))(
                 *(_DWORD *)(v11 + 48),
                 v9,
                 v10,
                 0,
                 v17) < 0 )
          {
            v12 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 64) + 24);
            v12(v12, *((_DWORD *)this + 64), *(_DWORD *)(*((_DWORD *)this + 88) + v5), 0, 0, 0);
          }
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, int *, int))(v11 + 32))(*(_DWORD *)(v11 + 32), v9, v10);
        }
        v5 += 20;
        v2 = lpString2;
        v13 = (unsigned int)++v14 < *((_DWORD *)this + 89);
        v3 = 0;
      }
      while ( v13 );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
