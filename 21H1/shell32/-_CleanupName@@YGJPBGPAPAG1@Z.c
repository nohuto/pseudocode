/*
 * XREFs of ?_CleanupName@@YGJPBGPAPAG1@Z @ 0x69B1519A
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 * Callees:
 *     <none>
 */

HRESULT __userpurge _CleanupName@<eax>(
        LPWSTR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  HRESULT v6; // ebx
  PWSTR v7; // eax
  wchar_t *v8; // esi
  wchar_t *v9; // eax

  *(_DWORD *)a3 = 0;
  *a1 = 0;
  v6 = SHStrDupW(a2, a1);
  if ( v6 >= 0 && *a1 )
  {
    v7 = StrRStrIW(*a1, 0, L" -embedding");
    if ( v7 )
      *v7 = 0;
    v8 = _wcschr(*a1, 0x3Fu);
    if ( v8 )
    {
      v9 = _wcschr(*a1, 0x5Cu);
      if ( !v9 || v8 < v9 )
      {
        *v8 = 0;
        *(_DWORD *)a3 = v8 + 1;
      }
    }
  }
  return v6;
}
