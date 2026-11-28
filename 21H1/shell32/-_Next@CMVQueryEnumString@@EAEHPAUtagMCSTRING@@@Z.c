/*
 * XREFs of ?_Next@CMVQueryEnumString@@EAEHPAUtagMCSTRING@@@Z @ 0x69B3C820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureEnumerator@CMVQueryEnumString@@AAEJXZ @ 0x69B3B2FB (-_EnsureEnumerator@CMVQueryEnumString@@AAEJXZ.c)
 *     ?_GetValueFromFilterCondition@CMVQueryEnumString@@AAEJPAUIFilterCondition@@PAPAG@Z @ 0x69B3BF41 (-_GetValueFromFilterCondition@CMVQueryEnumString@@AAEJPAUIFilterCondition@@PAPAG@Z.c)
 */

BOOL __thiscall CMVQueryEnumString::_Next(void **this, struct tagMCSTRING *a2)
{
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, void *, int, LPVOID *, _BYTE *); // ecx
  int (__thiscall *v5)(_DWORD, void *, LPVOID, _DWORD, GUID *, struct IFilterCondition **); // ecx
  int v7; // [esp+28h] [ebp-18h]
  struct IFilterCondition *v8; // [esp+30h] [ebp-10h] BYREF
  LPVOID pv; // [esp+34h] [ebp-Ch] BYREF
  _BYTE v10[4]; // [esp+38h] [ebp-8h] BYREF

  v3 = CMVQueryEnumString::_EnsureEnumerator(this);
  if ( v3 >= 0 )
  {
    v7 = 0;
    do
    {
      v4 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)this[9] + 12);
      v3 = v4(v4, this[9], 1, &pv, v10);
      if ( v3 )
        break;
      v5 = *(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, struct IFilterCondition **))(*(_DWORD *)this[8] + 20);
      if ( v5(v5, this[8], pv, 0, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v8) >= 0 )
      {
        if ( CMVQueryEnumString::_GetValueFromFilterCondition((CMVQueryEnumString *)this, v8, (unsigned __int16 **)a2) >= 0 )
        {
          *((_DWORD *)a2 + 1) = 0;
          v7 = 1;
        }
        (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)v8 + 8))(
          *(_DWORD *)(*(_DWORD *)v8 + 8),
          v8);
      }
      CoTaskMemFree(pv);
    }
    while ( !v7 );
  }
  return v3 == 0;
}
