/*
 * XREFs of ?HasVisibleContent@CPropertyControlBase@@UAGJXZ @ 0x69BE7610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z @ 0x69A5EDF4 (-IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z.c)
 */

int __stdcall CPropertyControlBase::HasVisibleContent(CPropertyControlBase *this)
{
  int v1; // edi
  const WCHAR *v2; // eax
  void *v4; // [esp+8h] [ebp-18h] BYREF
  PROPVARIANT propvarIn; // [esp+Ch] [ebp-14h] BYREF

  v1 = 1;
  if ( (*(int (__thiscall **)(_DWORD, char *, GUID *, void **))(*((_DWORD *)this - 1) + 64))(
         *(_DWORD *)(*((_DWORD *)this - 1) + 64),
         (char *)this - 4,
         &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           &propvarIn) >= 0 )
    {
      if ( propvarIn.vt >= 2u )
      {
        if ( !IsPropVariantString(&propvarIn)
          || (v2 = PropVariantToStringWithDefault(&propvarIn, &pszSubIdList), lstrlenW(v2)) )
        {
          v1 = 0;
        }
      }
      PropVariantClear(&propvarIn);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
