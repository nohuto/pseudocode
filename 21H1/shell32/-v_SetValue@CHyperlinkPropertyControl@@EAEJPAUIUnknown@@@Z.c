/*
 * XREFs of ?v_SetValue@CHyperlinkPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B103B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AAEXXZ @ 0x69B0ECA1 (-_SetText@CHyperlinkPropertyControl@@AAEXXZ.c)
 */

int __thiscall CHyperlinkPropertyControl::v_SetValue(LPVOID *this, struct IUnknown *a2)
{
  PWSTR *v2; // ebx
  int PropVariant; // esi
  int v4; // ecx
  const WCHAR *v5; // eax
  CHyperlinkPropertyControl *StackCookie[3]; // [esp+Ch] [ebp-1Ch] BYREF
  __int64 v8; // [esp+18h] [ebp-10h]

  v2 = (PWSTR *)(this + 53);
  StackCookie[0] = (CHyperlinkPropertyControl *)this;
  CoTaskMemFree(this[53]);
  *v2 = 0;
  *(_QWORD *)&StackCookie[1] = 0LL;
  v8 = 0LL;
  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a2, (PROPVARIANT *)&StackCookie[1]);
  if ( PropVariant >= 0 )
  {
    PropVariant = PropVariantToStringAlloc((const PROPVARIANT *const)&StackCookie[1], v2);
    if ( PropVariant >= 0 )
    {
      CHyperlinkPropertyControl::_SetText(StackCookie[0]);
      v4 = *((_DWORD *)StackCookie[0] + 56);
      if ( v4 )
      {
        v5 = *v2;
        if ( !*v2 )
          v5 = &pszSubIdList;
        (*(void (__thiscall **)(_DWORD, int, const WCHAR *))(*(_DWORD *)v4 + 36))(
          *(_DWORD *)(*(_DWORD *)v4 + 36),
          v4,
          v5);
      }
    }
    PropVariantClear((PROPVARIANT *)&StackCookie[1]);
  }
  return PropVariant;
}
