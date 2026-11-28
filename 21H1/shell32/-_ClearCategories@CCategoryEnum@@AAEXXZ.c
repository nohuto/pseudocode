/*
 * XREFs of ?_ClearCategories@CCategoryEnum@@AAEXXZ @ 0x69AC3E09
 * Callers:
 *     ??1CCategoryEnum@@EAE@XZ @ 0x69AC2EB2 (--1CCategoryEnum@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCategoryEnum::_ClearCategories(CCategoryEnum *this)
{
  int v2; // edx
  int (__thiscall *v3)(_DWORD, _DWORD, int, _BYTE *); // ecx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, _DWORD, _DWORD, GUID *, void **); // ecx
  int i; // [esp+3Ch] [ebp-28h]
  void *v6; // [esp+40h] [ebp-24h] BYREF
  _BYTE v7[8]; // [esp+44h] [ebp-20h] BYREF
  _BYTE v8[20]; // [esp+4Ch] [ebp-18h] BYREF

  if ( *((_DWORD *)this + 7) && *((_DWORD *)this + 6) )
  {
    v2 = 0;
    for ( i = 0; ; ++i )
    {
      v3 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(**((_DWORD **)this + 7) + 16);
      if ( v3(v3, *((_DWORD *)this + 7), v2, v7) )
        break;
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 6) + 40);
      if ( v4(v4, *((_DWORD *)this + 6), 0, v7, 0, 0, 0, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v6) >= 0 )
      {
        memset(v8, 0, 16);
        (*(void (__thiscall **)(_DWORD, void *, char *, _BYTE *))(*(_DWORD *)v6 + 24))(
          *(_DWORD *)(*(_DWORD *)v6 + 24),
          v6,
          (char *)this + 76,
          v8);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      v2 = i + 1;
    }
  }
}
