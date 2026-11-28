/*
 * XREFs of ?GetDefaultWidth@CPropertyUI@@UAGJABU_GUID@@KPAK@Z @ 0x69BB6AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CPropertyUI::GetDefaultWidth(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  HRESULT v4; // edi
  void *ppv; // [esp+Ch] [ebp-1Ch] BYREF
  PROPERTYKEY propkey; // [esp+10h] [ebp-18h] BYREF

  *a4 = 0;
  propkey.fmtid = *a2;
  propkey.pid = a3;
  v4 = PSGetPropertyDescription(&propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
