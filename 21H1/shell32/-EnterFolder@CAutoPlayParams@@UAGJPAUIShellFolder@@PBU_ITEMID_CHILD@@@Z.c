/*
 * XREFs of ?EnterFolder@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACAA80
 * Callers:
 *     <none>
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall CAutoPlayParams::EnterFolder(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *pidl)
{
  BOOL v3; // esi
  int i; // edi
  struct _DPA *v5; // eax
  int v6; // ecx
  const WCHAR *Ptr; // eax
  INT_PTR v9; // [esp-4h] [ebp-21Ch]
  WCHAR psz2[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 0;
  if ( DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, (enum CPVIEW)0x8000, psz2, 0x104u) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DPA *)*((_DWORD *)this + 15);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( i >= v6 || v3 )
        break;
      LODWORD(v9) = i;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v5, v9);
      v3 = StrCmpIW(Ptr, psz2) == 0;
    }
  }
  return v3;
}
