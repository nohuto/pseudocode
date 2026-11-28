/*
 * XREFs of ?PUIGetDisplayName@@YGJABU_tagpropertykey@@PAGK@Z @ 0x69BB6C00
 * Callers:
 *     ?GetDisplayName@CPropertyUI@@UAGJABU_GUID@@KKPAGK@Z @ 0x69BB6B20 (-GetDisplayName@CPropertyUI@@UAGJABU_GUID@@KKPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge PUIGetDisplayName@<eax>(
        char *a1@<edx>,
        const PROPERTYKEY *a2@<ecx>,
        int a3@<esi>,
        const struct _tagpropertykey *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  HRESULT v7; // edi
  unsigned int v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  *(_WORD *)a1 = 0;
  v7 = PSGetPropertyDescription(a2, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &pv,
           a3);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW((int)a4, a1, (unsigned __int16 *)pv, v9, v10);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
