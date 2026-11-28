/*
 * XREFs of ?Save@CShortcut@@UAGJUtagVARIANT@@@Z @ 0x69CCD510
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShortcut::Save(CShortcut *this, VARIANT a2)
{
  bool v2; // zf
  int v3; // edi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, void *, PCWSTR, int); // esi
  PCWSTR v6; // eax
  void *v8; // [esp+8h] [ebp-18h] BYREF
  VARIANT varIn; // [esp+Ch] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 2) == 0;
  varIn = a2;
  if ( !v2 )
    return -2147024891;
  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 10))(
         ***((_DWORD ***)this + 10),
         *((_DWORD *)this + 10),
         &_GUID_0000010b_0000_0000_c000_000000000046,
         &v8);
  if ( v3 >= 0 )
  {
    if ( varIn.vt == 10 && varIn.lVal == -2147352572 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             0,
             0);
    }
    else
    {
      v5 = *(int (__thiscall **)(_DWORD, void *, PCWSTR, int))(*(_DWORD *)v8 + 24);
      v6 = VariantToStringWithDefault(&varIn, &pszSubIdList);
      v4 = v5(v5, v8, v6, 1);
    }
    v3 = v4;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v3;
}
